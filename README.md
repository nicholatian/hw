# hw-experiments

This is where we experiment with hardware ideas. This CPU architecture is going to contain a lot of very experimental ideas, so we will need to:
* theoretize about new, out-of-the-box ideas
* build prototype simulators
* write software that runs on prototypes (and perhaps basic compilers and other tooling to handle frequently this dynamic target hardware)
* test and benchmark prototypes to assess value
* iterate on old ideas

It's probably best not to throw any ideas away. Old failed ideas can always inspire better ideas, and sometimes a failed idea can be made to work with a minor but non-obvious change.




The basic way we're going to simulate hardware here is this:
* The hardware consists of a number of structs, each representing the internal state of some hardware unit.
* Hardware units communicate via message passing through I/O buffers. Buffers should be paired; only one output buffer to each input buffer. Buffer memory is double-buffered and flips each cycle.
* Exception to above rule is that instrumentation and testing can read/write to arbitrary buffers.
* Internally, each HW unit is basically just a FSM with an update() function. Internal buffers can be used to simulate clock cycle delays.
* Each virtual clock cycle, we iterate over all hardware units and call update(). Double-buffering makes multithreading this part safe.
* User input/output might be simulated as well. Command line access? SDL-based graphics/audio? Socket programming maybe? Keep in mind these CPUs will probably running <1 MHz in sim.


Another technical challenge we'll run into here is code generation. We might want to build some kind of primitive programming language here, like a high-level assembly or something. However, it needs to be able to tolerate frequent heavy changes. Some amount of modularity will be necessary. We should be able to swap out big parts of the CPU and be able to reconfigure the codegen tools to handle it. Most of the coding is likely to be low-level programming, though we should also build some higher-level tools eventually to test optimization, etc.



Directory structure:
* **codegen**: compiler and code generation tooling for prototyping purposes
* **common**: common utility code that is not specific to one type of hardware unit
* **instrumentation**: profiling, testing, visualization, logging, etc. logic
* **core**: cpu core hardware units - heavy experimentation zone
* **ram**: ram hardware units - this probably will not be a space for heavy experimentation, as it is mostly simulating things off-chip. In-memory-computing might be interesting though.
* **caches**: cache/scratchpad hardware units - heavy experimentation zone
* **noc**: network-on-chip hardware units - moving data/packets between cores
* **tests**: actual full-chip simulations. Each file has a main() function that includes code from other directories, then builds and runs a chip.

# Microlink - Arduino

Using 2 microbits to create a datalink between 2 arduinos

## Development

The development is divided into steps for the sake of student comprehension and 
test isolation.

### Phase 1

The first step will be to establish communication over the two arduinos using 
a wired connection and the UART protocol. The protocol will be tested using a 
single button on one side and an LED on the other side. This will verify the 
GPIO->UART->GPIO datapath.

## Phase 2

The second step will be replacing the wired connection with 2 microbits. The 
other hardware will remain the same, as this step is to validate the microbits 
acting as a mediator between the two arduino devices. The datapath here will be 
GPIO->UART->RADIO->UART->GPIO.

## Phase 3

The third step will be augmenting the protocol so the flow of data is bidirectional 
and the sender/receiver pattern will be replaced with 2 nodes using an uplink and 
a downlink to communicate. The sender and receiver will receive an LED and a button, 
respectively, to simulate the processing and propagation of sensor data from a remote 
node.
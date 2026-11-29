Pin Configuration

Arduino UNO Connections

| Component | Arduino Pin |
|---|---|
| Projector Zone LDR | A0 |
| Student Zone LDR | A1 |
| Board Zone LDR | A2 |
| Projector Zone LED | D9 |
| Student Zone LED | D10 |
| Board Zone LED | D11 |

Input Components
LDR sensor modules are used to measure ambient light intensity in the three classroom zones.

Output Components
LEDs represent the lighting systems in the projector, student, and board zones.

Control Method
PWM (Pulse Width Modulation) is used to control LED brightness.

Notes
- Ensure proper resistor connections with LEDs.
- Verify sensor output before uploading the code.
- Use PWM-supported pins for brightness control.
- Check the circuit connections before supplying power.

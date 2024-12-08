# Digital Signal Processing (DSP) Projects

## Implementing the Convolution Algorithm

![Convolution Algorithm Output](https://github.com/user-attachments/assets/5bc4116a-c632-472e-94b2-652517e7266f)

### Data Files:
- **`Input Signal.dat`**: A composite signal containing a 1 KHz base signal with 15 KHz noise added.
- **`Impulse Signal.dat`**: A low-pass FIR filter kernel with a cutoff frequency of 6 KHz.
- **`OutPut Signals.dat`**: The output signal obtained after applying the low-pass filter, calculated using the *convolution* operation.

### Key Insights:
This algorithm effectively removes high-frequency noise (15 KHz) while preserving the base signal (1 KHz), demonstrating the filtering capability of the convolution process with an FIR low-pass filter.

---

## Implementing the Running Sum Algorithm

![Running Sum Algorithm Output](https://github.com/user-attachments/assets/115dd19e-eb62-4980-b36c-45554deba0ae)

### Data Files:
- **`Input Signal.dat`**: A composite signal containing a 1 KHz base signal with 15 KHz noise added.
- **`OutPut Signals.dat`**: The output signal obtained after applying the *running sum* algorithm.

### Key Insights:
The running sum algorithm smooths out the signal effectively by averaging values over a running window. Unlike the convolution algorithm, it does so without introducing a sharp cutoff frequency, providing a gradual smoothing effect.

---

### Observations:
- The **Convolution Algorithm** with the FIR low-pass filter removes noise effectively, adhering to the cutoff frequency of the filter.
- The **Running Sum Algorithm** smooths the signal without significant attenuation, offering a less aggressive but visually smoother signal processing technique.

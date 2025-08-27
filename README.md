# A Practical DSP Implementation   

This repo is a collection of small DSP projects I built to practice going from (*theory* =>  *code*  => *results*).  
All the core algorithms are written in **C** (FIR convolution, Running Sum, and DFT), while **MATLAB** and **Python** were used mainly for generating input waveform, designing filters, extracting coefficients, and plotting the outputs.  

## FIR (Convolution) 

<img width="666" alt="Convolution Algorithm Output" src="https://github.com/user-attachments/assets/5bc4116a-c632-472e-94b2-652517e7266f" />

### Data Files:
- **`Input Signal.dat`**: A composite signal containing a 1 KHz base signal with 15 KHz noise added.
- **`Impulse Signal.dat`**: A low-pass FIR filter kernel with a cutoff frequency of 6 KHz.
- **`OutPut Signals.dat`**: The output signal obtained after applying the low-pass filter, calculated using the *convolution* operation.

Designed and implemented an FIR low pass filter to remove high frequency noise (15 kHz) while preserving the baseband signal (1 kHz). 
The filter was designed in MATLAB, with coefficients extracted and applied in a C based convolution code. 

---

##  Running Sum Algorithm

<img width="666" alt="Running Sum Algorithm Output" src="https://github.com/user-attachments/assets/115dd19e-eb62-4980-b36c-45554deba0ae" />

Running sum is an cumulative smoothing filter that reduces fluctuations, but shifts the signal baseline due to accumulation ( starting from zero to the highest frequency 15khz).
It's smooths the signal without significant attenuation, offering a less aggressive but visually smoother :).


---
## Moving Avarage Filter 

<img width="666" alt="Running Sum Algorithm Output" src="https://github.com/user-attachments/assets/9e2e50c1-044c-45f8-8c27-43cc700ce467" />

Moving Average Filter (simple FIR low-pass), it's  smooths noisy signals by averaging over a sliding window, attenuating high-frequency noise while preserving the main waveform.



---
## Discrete Fourier Transform (DFT) Analysis
<img width="666" alt="Screenshot 2025-01-01 at 4 21 24 pm" src="https://github.com/user-attachments/assets/87e866b5-0ada-4a2e-907a-3cc78250074b" />


The DFT decomposes the signal into frequency components, so each peak in the magnitude spectrum corresponds to one sinusoidal frequency present in the signal.

As shown in the magnitude spectrum (purple plot), the first peak corresponds to the low frequency, while the second peak corresponds to the higher frequency.
** So, It's validate the need for Low pass filter :)



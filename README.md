# A Practical DSP Implementation   

This repo is a collection of small DSP projects I built to practice going from (*theory* =>  *code*  => *results*).  
All the core algorithms are written in **C** (FIR convolution, Running Sum, and DFT), while **MATLAB** and **Python** were used mainly for generating input waveform, designing filters, extracting coefficients, and plotting the outputs.  

## FIR (Convolution) 

<img width="666" alt="Convolution Algorithm Output" src="https://github.com/user-attachments/assets/5bc4116a-c632-472e-94b2-652517e7266f" />

### Data Files:
- **`Input Signal.dat`**: A composite signal containing a 1 KHz base signal with 15 KHz noise added.
- **`Impulse Signal.dat`**: A low-pass FIR filter kernel with a cutoff frequency of 6 KHz.
- **`OutPut Signals.dat`**: The output signal obtained after applying the low-pass filter, calculated using the *convolution* operation.

Designed and implemented an FIR low-pass filter to remove high-frequency noise (15 kHz) while preserving the baseband signal (1 kHz). 
The filter was designed in MATLAB, with coefficients extracted and applied in a C based convolution code. 

---

##  Running Sum Algorithm

<img width="666" alt="Running Sum Algorithm Output" src="https://github.com/user-attachments/assets/115dd19e-eb62-4980-b36c-45554deba0ae" />

### Data Files:
- **`Input Signal.dat`**: A composite signal containing a 1 KHz base signal with 15 KHz noise added.
- **`OutPut Signals.dat`**: The output signal obtained after applying the *running sum* algorithm.

The running sum algorithm smooths out the signal effectively by averaging values over a running window. Unlike the convolution algorithm, it does so without introducing a sharp cutoff frequency, providing a gradual smoothing effect.

---
## Discrete Fourier Transform (DFT)

<img width="666" alt="Screenshot 2025-01-01 at 4 21 24 pm" src="https://github.com/user-attachments/assets/87e866b5-0ada-4a2e-907a-3cc78250074b" />

### Discrete Fourier Transform (DFT) Analysis

The DFT of the **`Input Signal.dat`**  shows:
- **1 kHz peak** : base signal  
- **15 kHz peak** : high-frequency noise  


### Observations:
- The **FIR Convolution Algorithm**  low pass filter removes noise effectively, adhering to the cutoff frequency of the filter.
- The **Running Sum Algorithm** smooths the signal without significant attenuation, offering a less aggressive but visually smoother signal processing technique.
- The **DFT Algorithm** confirms the presence of the fundamental frequency and unwanted noise, validating the need for FIR low pass filtering.


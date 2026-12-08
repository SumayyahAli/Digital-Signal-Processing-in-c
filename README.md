# DSP Implementation in C

A practical exploration of DSP algorithms in C, focusing on translating mathematical formulations into software and examining their behaviour through signal analysis.

The core algorithms are implemented directly in C, while MATLAB and Python are used for signal generation, filter design and output visualisation.

## Discrete Fourier Transform (DFT)

Implementation of the DFT directly in C, computing the real, imaginary and magnitude components of the frequency spectrum without external DSP libraries.

<img width="666" alt="DFT Frequency Analysis" src="https://github.com/user-attachments/assets/87e866b5-0ada-4a2e-907a-3cc78250074b" />

The magnitude spectrum reveals two dominant frequency components at 1 kHz and 15 kHz. Since the unwanted component occupies a higher frequency than the desired signal, a low pass filter is suitable for separating them.

## FIR Filtering (Convolution)

A 29 tap low pass FIR filter with a cutoff frequency of 6 kHz is designed in MATLAB and implemented in C using discrete convolution.

<img width="666" alt="FIR Convolution Output" src="https://github.com/user-attachments/assets/5bc4116a-c632-472e-94b2-652517e7266f" />

The filter suppresses the 15 kHz component while preserving the desired 1 kHz waveform.

The implementation demonstrates how digital filtering is performed through multiplication and accumulation of input samples and filter coefficients.

## Running Sum

Implementation of recursive accumulation in C, where each input sample is added to the previous output.

<img width="666" alt="Running Sum Output" src="https://github.com/user-attachments/assets/115dd19e-eb62-4980-b36c-45554deba0ae" />

The high frequency fluctuations are reduced, but the signal amplitude and baseline are altered due to accumulation.

Although computationally simple, the running sum does not preserve the original signal amplitude.

## Moving Average Filter

Signal smoothing by averaging samples within a finite sliding window rather than continuously accumulating them.

<img width="666" alt="Moving Average Filter Output" src="https://github.com/user-attachments/assets/9e2e50c1-044c-45f8-8c27-43cc700ce467" />

Averaging limits the effect of accumulation and provides controlled smoothing.

The window length determines the frequency response and the balance between noise suppression and signal preservation.

## Tools

**C:** DSP algorithm implementation

**MATLAB:** Signal generation and filter design

**Python:** Signal analysis and visualisation

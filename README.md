# Viscosity Estimation via a Falling Sphere
## Author
Michele De Marinis
## Description
This repository contains a small C++ simulation that estimates the dynamic viscosity *n* of a fluid using the falling‑sphere method and studies how measurement uncertainties on time, distance and radius propagate to the final estimate. The code uses a simple Gaussian noise model and visualizes the distribution of the estimated *n* with ROOT histograms.
## Repository structure
- `esercizio_12.1.cpp`: sets up the two radii, runs the 1000‑trial simulations in the four error scenarios, prints stats, and draws the histograms.
- `Esperimento.h/.cpp`: experiment model and analysis:
  - constructor sets true values and default uncertainties,
  - `Esegui()` draws noisy measurements (`t`, `z`, `R`) with `RandomGen::GaussBM`,
  - `Analizza()` computes `v_L = z/t` and estimates `η` from Stokes’ law.
- `RandomGen.h/.cpp`: lightweight RNG with uniform, exponential, and Gaussian (Box–Muller and accept‑reject) samplers.
- `makefile`: (currently configured for another exercise).
- `README.md`

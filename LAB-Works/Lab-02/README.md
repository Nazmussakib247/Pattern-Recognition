# Lab 02 — Gaussian Density Estimation + Bayes' Theorem

## Overview
This lab classifies a student into one of two sections using **Gaussian (Normal) probability density estimation** combined with **Bayes' theorem**, as part of the Pattern Recognition course assignment.

A new student scored **20 marks**. Each section is modelled as a Gaussian fitted to its 50 marks, the class-conditional likelihoods are evaluated at x = 20, and Bayes' theorem gives the posteriors. Result: the student is classified as **Section B** with a posterior probability of **66.5%** (vs 33.5% for Section A).

## Contents
- `Lab02_Source_Code.ipynb` — main notebook containing the implementation, the Gaussian/Bayes computation, and the visualization code.
- `classification_results.png` — exported visualization of the classification results.
- `docs/Assigned_Task.pdf` — the original task/assignment sheet provided by the instructor.
- `docs/11220320888_NazmusSakib.docx` — the editable report for this lab (add a cover page separately).

## Key Numbers
| Class | Mean (μ) | Std. Dev. (σ) | P(x=20 \| C) | Posterior P(C \| x=20) |
|-------|----------|---------------|-------------|------------------------|
| Section A | 15.40 | 3.35 | 0.0464 | 0.3351 (33.5%) |
| Section B | 22.40 | 3.35 | 0.0921 | 0.6649 (66.5%) |

## How to Run
```bash
jupyter notebook Lab02_Source_Code.ipynb
```

Run all cells from top to bottom. The cell prints the parameter estimates, likelihoods, and posteriors, and reproduces the visualization saved in `classification_results.png`.

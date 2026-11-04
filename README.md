# Pattern Recognition

Lab work, source code, and assignment submissions for the Pattern Recognition course.

## Repository Structure

```
Pattern-Recognition/
└── LAB-Works/
    ├── Lab-01/
    │   ├── Lab01_Source_Code.ipynb     # Jupyter notebook with the lab implementation
    │   ├── classification_results.png  # Output/result visualization
    │   └── docs/
    │       ├── Assigned_Task.pdf           # Original assignment/task sheet
    │       └── 11220320888_NazmusSakib.pdf # Submitted report
    ├── Lab-02/
    │   ├── Lab02_Source_Code.ipynb     # Jupyter notebook with the lab implementation
    │   ├── classification_results.png  # Output/result visualization
    │   └── docs/
    │       ├── Assigned_Task.pdf            # Original assignment/task sheet
    │       └── 11220320888_NazmusSakib.pdf # Submitted Report
    ├── Lab-03/
    │   ├── triangle_kernal.cpp          # Triangular kernel density estimation
    │   └── docs/
    │       └── Lab 3.docx               # Lab 03 documentation
    ├── Lab-04/
    │   └── K_means.cpp                  # K-means clustering implementation
    └── Lab-05/
        └── forgy.cpp                    # Forgy initialization implementation
```

Each lab lives in its own `Lab-XX` folder under `LAB-Works/`, containing:
- A self-contained Jupyter notebook with the implementation
- Any generated result images/plots
- A `docs/` folder with the assignment sheet and the final report

Labs 03–05 contain C++ implementations and can be compiled with a standard
C++ compiler such as `g++`.

## Getting Started

1. Clone the repository:
   ```bash
   git clone https://github.com/Nazmussakib247/Pattern-Recognition.git
   cd Pattern-Recognition
   ```
2. Create a virtual environment and install the typical scientific Python stack used by the notebooks:
   ```bash
   pip install numpy pandas matplotlib seaborn scikit-learn jupyter
   ```
3. Launch Jupyter and open the desired lab notebook:
   ```bash
   jupyter notebook "LAB-Works/Lab-01/Lab01_Source_Code.ipynb"
   ```

## Labs

| Lab | Description | Notebook |
|-----|--------------|----------|
| Lab-01 | Classification using histogram-based density estimation + Bayes' theorem | [Lab01_Source_Code.ipynb](LAB-Works/Lab-01/Lab01_Source_Code.ipynb) |
| Lab-02 | Classification using Gaussian (Normal) density estimation + Bayes' theorem | [Lab02_Source_Code.ipynb](LAB-Works/Lab-02/Lab02_Source_Code.ipynb) |
| Lab-03 | Triangular kernel density estimation | [triangle_kernal.cpp](LAB-Works/Lab-03/triangle_kernal.cpp) |
| Lab-04 | K-means clustering | [K_means.cpp](LAB-Works/Lab-04/K_means.cpp) |
| Lab-05 | K-means clustering with Forgy initialization | [forgy.cpp](LAB-Works/Lab-05/forgy.cpp) |

## Running the C++ Labs

From the repository root, compile and run a lab with:

```bash
g++ "LAB-Works/Lab-03/triangle_kernal.cpp" -o triangle_kernal
./triangle_kernal
```

Replace the source path and executable name with the corresponding Lab-04 or
Lab-05 file when running those implementations.

## Author
[Nazmus Sakib](https://www.linkedin.com/in/nazmussakib247?utm_source=share_via&utm_content=profile&utm_medium=member_android)

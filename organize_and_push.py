#!/usr/bin/env python3
"""
organize_and_push.py
Automatically copies your downloaded Google Drive PDFs/DOCX files from `[ Programing in C Lab ]`
into the matching GitHub repository folders inside this directory.

Usage:
  1. Download the `[ Programing in C Lab ]` folder from Google Drive and unzip it.
  2. Run: python3 organize_and_push.py "/path/to/unzipped/[ Programing in C Lab ]"
  3. Then upload this folder to GitHub via drag-and-drop OR git push!
"""
import os
import sys
import shutil

FILE_MAP = {
    # Lab 1
    "Experiment 1.pdf": "01_Lab_1_Operators",
    "Experiment 2.pdf": "01_Lab_1_Operators",
    "Experiment 3.pdf": "01_Lab_1_Operators",
    "Experiment 4.pdf": "01_Lab_1_Operators",
    # Lab 2
    "Experiment 5.pdf": "02_Lab_2_Branching_and_Looping",
    "Experiment 6.pdf": "02_Lab_2_Branching_and_Looping",
    "Experiment 7.pdf": "02_Lab_2_Branching_and_Looping",
    "Experiment 8.pdf": "02_Lab_2_Branching_and_Looping",
    "Experiment 9.pdf": "02_Lab_2_Branching_and_Looping",
    # Lab 3
    "Experiment 10.pdf": "03_Lab_3_Arrays_and_Matrices",
    "Experiment 11.pdf": "03_Lab_3_Arrays_and_Matrices",
    "Experiment 12.pdf": "03_Lab_3_Arrays_and_Matrices",
    "Experiment 13.pdf": "03_Lab_3_Arrays_and_Matrices",
    # Lab 4
    "Experiment 14.pdf": "04_Lab_4_Strings_BuiltIn",
    "Experiment 15.pdf": "04_Lab_4_Strings_BuiltIn",
    "Experiment 16.pdf": "04_Lab_4_Strings_BuiltIn",
    # Lab 5
    "Experiment 17.pdf": "05_Lab_5_Functions_and_Recursion",
    "Experiment 18.pdf": "05_Lab_5_Functions_and_Recursion",
    # Lab 6
    "Experiment 19.pdf": "06_Lab_6_Structures",
    "Experiment 20.pdf": "06_Lab_6_Structures",
    # Lab 7
    "Experiment 21.pdf": "07_Lab_7_Unions",
    "Experiment 22.pdf": "07_Lab_7_Unions",
    # Lab 8
    "Experiment 23.pdf": "08_Lab_8_Pointers",
    "Experiment 24.pdf": "08_Lab_8_Pointers",
    # Printables & Manual
    "PCL Cover Page.docx": "09_Course_Materials_and_Printables",
    "Lab Certificate Page.docx": "09_Course_Materials_and_Printables",
    "Lab Certificate Page.docx.pdf": "09_Course_Materials_and_Printables",
    "I N D E X PCL.docx": "09_Course_Materials_and_Printables",
    "GitHub_Help_Manual.pdf": "09_Course_Materials_and_Printables",
    # Ubuntu / Fedora Outputs
    "Ubuntu x Fedora - Google Docs.pdf": "10_Sample_Outputs_Ubuntu_Fedora",
}

def main():
    if len(sys.argv) < 2:
        print("Usage: python3 organize_and_push.py <path_to_downloaded_Drive_folder>")
        sys.exit(1)

    src_root = sys.argv[1]
    dest_root = os.path.dirname(os.path.abspath(__file__))
    copied = 0

    for root, _, files in os.walk(src_root):
        for fname in files:
            if fname in FILE_MAP:
                target_dir = os.path.join(dest_root, FILE_MAP[fname])
                os.makedirs(target_dir, exist_ok=True)
                shutil.copy2(os.path.join(root, fname), os.path.join(target_dir, fname))
                print(f"Copied: {fname} -> {FILE_MAP[fname]}/")
                copied += 1

    print(f"\nDone! Placed {copied} files into their matching lab folders.")
    print("Next step: Drag-and-drop folders onto GitHub (Add file -> Upload files) OR run:")
    print("  git init && git add . && git commit -m 'Upload Programming in C Labs 1-8 source code, PDFs, and READMEs'")
    print("  git branch -M main && git remote add origin https://github.com/Sunflower-0305/Programming-in-C-2026-30.git")
    print("  git push -u origin main")

if __name__ == "__main__":
    main()

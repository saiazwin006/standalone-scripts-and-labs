from pathlib import Path

import pandas as pd

# Load the dataset
script_dir = Path(__file__).resolve().parent
csv_path = script_dir / "payload_full.csv"

if not csv_path.exists():
    raise FileNotFoundError(f"Could not find dataset at: {csv_path}")

df = pd.read_csv(csv_path)


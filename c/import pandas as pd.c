import pandas as pd
import matplotlib.pyplot as plt
from sklearn.linear_model import LinearRegression

df=pd.read_excel("/content/sample_data/data.xlsx")
df.head()
plt.scatter(df["Year"],df["Index"],color="red")
plt.xlabel("Year")
plt.ylabel("Index")
plt.title("AI in future Engineering")
plt.show()

reg_model = LinearRegression()
reg_model.fit(df[["Year"]],df.Index)
reg_model.coef_
reg_model.intercept_
reg_model.predict([[2035]])
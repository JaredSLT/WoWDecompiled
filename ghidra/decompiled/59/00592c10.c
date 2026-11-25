
int GxBatch_DivideCountMinusBias(int param_1,uint param_2)

{
  if (*(uint *)(&DAT_0085acf0 + param_1 * 4) != 1) {
    param_2 = param_2 / *(uint *)(&DAT_0085acf0 + param_1 * 4);
  }
  return param_2 - *(int *)(&DAT_0085ad08 + param_1 * 4);
}


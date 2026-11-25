
void __thiscall
ActivePlayer_SplitIndexedE68(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x254 + param_2 * 4);
  *param_5 = iVar1;
  *param_4 = iVar1;
  iVar1 = ActivePlayer_DwordE68_F9cIndexed(param_2);
  *param_6 = iVar1;
  iVar1 = ActivePlayer_DwordE68_Fb8Indexed(param_2);
  *param_7 = iVar1;
  *param_3 = (*param_4 - *param_6) - iVar1;
  if (*param_4 < 0) {
    *param_5 = 0;
    *param_4 = 0;
  }
  return;
}



void __fastcall
KeyFrac_Wrap_0xb40_WriteOuts(int param_1,int param_2,int param_3,float *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  *param_6 = 0;
  *param_4 = 0.0;
  *param_5 = 0;
  if (param_2 < 1) {
    return;
  }
  do {
    iVar1 = *(int *)(param_3 + *param_5 * 4);
    iVar2 = (*param_5 + 1) % param_2;
    *param_6 = iVar2;
    iVar2 = *(int *)(param_3 + iVar2 * 4);
    if (iVar1 < iVar2) {
      if ((iVar1 <= param_1) && (param_1 <= iVar2)) goto LAB_006d643d;
    }
    else if ((param_1 <= iVar2) || (iVar1 <= param_1)) {
      iVar2 = iVar2 + 0xb40;
      if (param_1 < iVar1) {
        param_1 = param_1 + 0xb40;
      }
LAB_006d643d:
      *param_4 = (float)(param_1 - iVar1) / (float)(iVar2 - iVar1);
      return;
    }
    *param_5 = *param_5 + 1;
    if (param_2 <= *param_5) {
      return;
    }
  } while( true );
}


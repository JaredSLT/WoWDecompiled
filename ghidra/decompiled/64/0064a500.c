
int SStr_CmpNI_FoldThenRawSign(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
LAB_0064a514:
  do {
    if (((*param_1 == '\0') && (*param_2 == '\0')) || (param_3 == 0)) {
      return local_8;
    }
    iVar1 = Crt_LockSlotLazyInit_3((int)*param_1);
    iVar2 = Crt_LockSlotLazyInit_3((int)*param_2);
    if (iVar1 < iVar2) {
      return -1;
    }
    if (iVar2 < iVar1) {
      return 1;
    }
    if (local_8 == 0) {
      if (*param_2 < *param_1) {
        param_1 = param_1 + 1;
        local_8 = -1;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
        goto LAB_0064a514;
      }
      if (*param_1 < *param_2) {
        local_8 = 1;
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  } while( true );
}


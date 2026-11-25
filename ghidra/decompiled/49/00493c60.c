
undefined4 __fastcall Player_C_MatchGroupName(int param_1,undefined4 *param_2,char *param_3,float param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (((param_3 != (char *)0x0) &&
      (iVar2 = SStr_CmpNI(param_3,*(undefined4 *)(param_1 + 8),0x7fffffff), iVar2 == 0)) &&
     (param_4 < *(float *)(param_1 + 0x24))) {
    *(undefined4 *)(param_1 + 0x18) = *param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_2[1];
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == 0) && (param_3 != (char *)0x0)) {
    pcVar4 = *(char **)(param_1 + 8);
    cVar1 = *pcVar4;
    for (; (cVar1 != '\0' && (*param_3 != '\0')); param_3 = param_3 + 1) {
      iVar2 = Crt_LockSlotLazyInit_3((int)*param_3);
      iVar3 = Crt_LockSlotLazyInit_3((int)*pcVar4);
      if (iVar3 != iVar2) break;
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    }
    iVar2 = (int)pcVar4 - *(int *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x20) <= iVar2) &&
       ((*(int *)(param_1 + 0x20) < iVar2 || (param_4 < *(float *)(param_1 + 0x24))))) {
      *(undefined4 *)(param_1 + 0x18) = *param_2;
      *(undefined4 *)(param_1 + 0x1c) = param_2[1];
      *(int *)(param_1 + 0x20) = iVar2;
      *(float *)(param_1 + 0x24) = param_4;
    }
  }
  return 1;
}


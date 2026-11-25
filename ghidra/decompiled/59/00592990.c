
void __thiscall CGxDevice_StoreDeclRecordsDirty(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  if (param_4 != 0) {
    param_2 = param_4;
    do {
      if (((*(char *)(iVar3 + 0x1e) != '\0') || (*(int *)(param_1 + 0x27a4 + *param_3 * 4) != iVar3)
          ) || (iVar4 = *param_3 * 0x10, iVar1 = iVar4 + 0x26d4 + param_1,
               (*(int *)(iVar4 + 0x26e0 + param_1) != param_3[3] ||
               *(int *)(iVar1 + 4) != param_3[1]) || *(int *)(iVar1 + 8) != param_3[2])) {
        *(uint *)(param_1 + 0x27dc) = *(uint *)(param_1 + 0x27dc) | 1 << ((byte)*param_3 & 0x1f);
      }
      *(int *)(param_1 + 0x27a4 + *param_3 * 4) = iVar3;
      piVar2 = (int *)(*param_3 * 0x10 + 0x26d4 + param_1);
      *piVar2 = *param_3;
      piVar2[1] = param_3[1];
      piVar2[2] = param_3[2];
      piVar2[3] = param_3[3];
      param_3 = param_3 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    *(undefined1 *)(iVar3 + 0x1e) = 0;
    *(undefined4 *)(param_1 + 0x27e0) = 0xd;
    return;
  }
  *(undefined1 *)(param_2 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x27e0) = 0xd;
  return;
}


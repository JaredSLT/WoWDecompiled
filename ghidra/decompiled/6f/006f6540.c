
int __fastcall luaD_callrethooks(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  luaD_callhook(0xffffffff);
  iVar3 = *(int *)(param_1 + 0x14);
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    iVar4 = *(int *)(iVar3 + 0x14);
    while (iVar4 != 0) {
      *(int *)(iVar3 + 0x14) = iVar4 + -1;
      luaD_callhook(0xffffffff);
      iVar3 = *(int *)(param_1 + 0x14);
      iVar4 = *(int *)(iVar3 + 0x14);
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  return *(int *)(param_1 + 0x1c) + (param_2 - iVar2);
}


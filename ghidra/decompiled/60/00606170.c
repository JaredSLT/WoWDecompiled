
int __fastcall Unit_C_ControllingPlayer(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x110);
  piVar2 = (int *)(iVar1 + 0x10);
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
    piVar2 = (int *)(iVar1 + 0x20);
  }
  if (*piVar2 != 0 || piVar2[1] != 0) {
    iVar1 = *(int *)(param_1 + 0x110);
    puVar3 = (undefined4 *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x20);
    }
    param_1 = TheTypedLookup(*puVar3,puVar3[1],0x1c2e);
  }
  if ((param_1 == 0) || ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0)) {
    param_1 = 0;
  }
  return param_1;
}


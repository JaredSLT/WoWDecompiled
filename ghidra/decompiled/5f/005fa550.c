
uint __fastcall Unit_C_AllowsWidePitch(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x110) + 0xa0);
  if (((uVar1 >> 1 & 1) == 0) && ((uVar1 & 0xc00004) != 0)) {
    return uVar1 & 0xffffff00;
  }
  iVar4 = *(int *)(param_1 + 0x110);
  if ((*(uint *)(iVar4 + 0xa0) >> 0x18 & 1) == 0) {
    if ((((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) &&
        (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0)) &&
       ((*(uint *)(iVar4 + 0xa0) & 1) == 0)) {
      return 1;
    }
  }
  else {
    puVar3 = (undefined4 *)(iVar4 + 0x10);
    if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0) {
      puVar3 = (undefined4 *)(iVar4 + 0x20);
    }
    iVar4 = TheTypedLookup(*puVar3,puVar3[1],0x1df);
    if ((iVar4 != 0) && (cVar2 = Unit_C_AllowsWidePitch(), cVar2 != '\0')) {
      return 1;
    }
  }
  return 0;
}



uint __fastcall GameObject_C_CanPlayerUse(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x84;
  uVar5 = TheActivePlayerGetter(0x84);
  iVar2 = TheTypedLookup(uVar5,uVar6);
  uVar4 = 0;
  if (iVar2 == 0) goto LAB_005f301b;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0x3c) == 6) {
    iVar3 = GameObject_C_LockRow();
    uVar4 = 0;
    if ((iVar3 == 0) || (uVar4 = GameObject_C_GetReaction(iVar2), 1 < (int)uVar4)) goto LAB_005f301b;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x110);
    uVar4 = puVar1[1];
    if (((uVar4 & 0xfffffff) == uVar4) &&
       ((uVar4 = TheTypedLookup(*puVar1,uVar4,0x90), uVar4 != 0 &&
        ((*(uint *)(*(int *)(uVar4 + 0x110) + 0xa0) >> 0xc & 1) == 0)))) goto LAB_005f301b;
  }
  else {
    uVar4 = GameObject_C_GetReaction(iVar2);
    if ((int)uVar4 < 2) goto LAB_005f301b;
  }
  uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x110);
  if (((*(byte *)(uVar4 + 0xc) & 0x11) == 0) &&
     ((uVar4 = Object_TestIdleFlag10(), uVar4 == 0 &&
      ((uVar4 = *(uint *)(*(int *)(param_1 + 4) + 0x110), (*(uint *)(uVar4 + 0xc) >> 2 & 1) == 0 ||
       ((*(byte *)(uVar4 + 0x34) & 1) != 0)))))) {
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
LAB_005f301b:
  return uVar4 & 0xffffff00;
}


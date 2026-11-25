
uint __fastcall GameObject_C_IsChannelObject(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x807;
  uVar6 = TheActivePlayerGetter(0x807);
  iVar5 = TheTypedLookup(uVar6,uVar7);
  uVar4 = 0;
  if (iVar5 == 0) {
LAB_005f6755:
    return uVar4 & 0xffffff00;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar4 = *(uint *)(iVar5 + 0x110);
  if ((*(int *)(uVar4 + 0x38) != *piVar2) || (uVar4 = *(uint *)(uVar4 + 0x3c), uVar4 != piVar2[1]))
  goto LAB_005f6755;
  uVar7 = 0x84;
  uVar6 = TheActivePlayerGetter(0x84);
  iVar5 = TheTypedLookup(uVar6,uVar7);
  uVar4 = 0;
  if (iVar5 == 0) goto LAB_005f301b;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0x3c) == 6) {
    iVar3 = GameObject_C_LockRow();
    uVar4 = 0;
    if ((iVar3 == 0) || (uVar4 = GameObject_C_GetReaction(iVar5), 1 < (int)uVar4)) goto LAB_005f301b;
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x110);
    uVar4 = puVar1[1];
    if (((uVar4 & 0xfffffff) == uVar4) &&
       ((uVar4 = TheTypedLookup(*puVar1,uVar4,0x90), uVar4 != 0 &&
        ((*(uint *)(*(int *)(uVar4 + 0x110) + 0xa0) >> 0xc & 1) == 0)))) goto LAB_005f301b;
  }
  else {
    uVar4 = GameObject_C_GetReaction(iVar5);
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


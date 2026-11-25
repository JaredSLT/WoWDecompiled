
int __thiscall
Lightning_AcquireSlot(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = *(int *)(param_1 + 4);
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x74,s_E__build_buildWoW_ENGINE_Source__0087d6dc,0x139,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = Lightning_Init();
    }
    Lightning_GrowArray(1,1);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 4);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x14) * 4);
    }
    iVar7 = *piVar5;
    *(uint *)(*(int *)(param_1 + 8) + iVar7 * 4) =
         *(uint *)(*(int *)(param_1 + 8) + iVar7 * 4) & 0xfffffffe;
    uVar6 = *(int *)(param_1 + 0x14) - 1;
    if (*(uint *)(param_1 + 0x14) < uVar6) {
      HTagPtrVec_GrowByExtraCount(uVar6 - *(uint *)(param_1 + 0x14),1);
    }
    *(uint *)(param_1 + 0x14) = uVar6;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar7 * 4);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[0x1c] = puVar2[0x1c] | 1;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
  *(undefined4 *)(iVar3 + 0xc) = *param_3;
  *(undefined4 *)(iVar3 + 0x10) = param_3[1];
  *(undefined4 *)(iVar3 + 0x14) = param_3[2];
  *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) | 1;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
  *(undefined4 *)(iVar3 + 0x18) = param_4;
  puVar1 = (uint *)(iVar3 + 0x70);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x1c) = param_5;
  piVar5 = (int *)Lightning_AcquireSlot_IndexedPtr(iVar7);
  *(undefined4 *)(*piVar5 + 0x20) = param_6;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x24) = param_7;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x28) = param_8;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0x2c) = param_9;
  Lightning_SetTexture(param_10);
  Lightning_SetSlotPair(iVar7,param_11,param_12);
  return iVar7;
}


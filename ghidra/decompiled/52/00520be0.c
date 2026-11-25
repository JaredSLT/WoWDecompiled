
uint * __thiscall
Chain13_string_insert(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  if (param_1[9] == -1) {
    param_1[9] = 3;
    TSExplicitList_UIADDON_METADATA_SetCount(4);
    iVar4 = 0;
    local_8 = 0;
    do {
      iVar1 = param_1[7];
      if (*(int *)(iVar1 + iVar4) != 4) {
        UIADDON_METADATA_UnlinkAll();
        *(undefined4 *)(iVar1 + iVar4) = 4;
        Chain13_InitStringSentinel();
      }
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0xc;
    } while (local_8 <= (uint)param_1[9]);
  }
  uVar5 = param_1[9] & param_2;
  if ((uint)param_1[9] < 0x1fff) {
    if ((uint)param_1[4] < 4) {
      param_1[4] = 0;
    }
    else {
      param_1[4] = param_1[4] - 3;
    }
    uVar2 = *(uint *)(uVar5 * 0xc + param_1[7] + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) goto LAB_00520cc2;
      iVar4 = param_1[4];
      param_1[4] = iVar4 + 1U;
      if (0xd < iVar4 + 1U) break;
      iVar4 = UIADDON_METADATA_LinkAtOffset(uVar2);
      uVar2 = *(uint *)(iVar4 + 4);
    }
    param_1[4] = 0;
    UIADDON_METADATA_ResizeBuckets_Store18(param_1[9] * 2 + 2);
    uVar5 = param_2 & param_1[9];
  }
LAB_00520cc2:
  puVar3 = (uint *)(**(code **)(*param_1 + 4))(param_1[7] + uVar5 * 0xc,param_4,param_5);
  Chain13_SpliceStringNode(puVar3,2,0);
  *puVar3 = param_2;
  uVar5 = puVar3[5];
  if (uVar5 != param_3) {
    if (uVar5 != 0) {
      SMem3_FreeLockedAlways1(uVar5,s__________storm_h_stpl_h_008362c0,0x8c2,0);
    }
    uVar5 = SStr_Dup(param_3,s__________storm_h_stpl_h_008362c0,0x8c3);
    puVar3[5] = uVar5;
  }
  return puVar3;
}


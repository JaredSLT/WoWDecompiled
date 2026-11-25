
undefined4 __thiscall
CDataStore_Grow300And4000(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5,uint *param_6,
            undefined4 *param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (DAT_00c2a3dc == '\0') {
    WDataStore_InitPools();
  }
  uVar3 = param_3 + param_2;
  uVar1 = *param_6;
  if (uVar1 <= uVar3) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (uVar3 < 0x301) {
      param_7 = (undefined4 *)0x0;
      iVar4 = CObjectHeapList_LockedAllocOrError57(&param_7);
      puVar5 = (undefined4 *)0x0;
      if (iVar4 != 0) {
        *param_7 = param_8;
        puVar5 = param_7;
      }
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        uVar3 = *param_6;
        puVar8 = (undefined4 *)*param_4;
        puVar9 = puVar5 + 8;
        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
      *param_4 = (int)(puVar5 + 8);
      *param_6 = 0x300;
      *(undefined4 **)(param_1 + 0x18) = puVar5;
    }
    else if (uVar3 < 0x4001) {
      param_7 = (undefined4 *)0x0;
      iVar4 = CObjectHeapList_LockedAllocOrError57(&param_7);
      puVar5 = (undefined4 *)0x0;
      if (iVar4 != 0) {
        *param_7 = param_8;
        puVar5 = param_7;
      }
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        uVar3 = *param_6;
        puVar8 = (undefined4 *)*param_4;
        puVar9 = puVar5 + 8;
        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
      *param_4 = (int)(puVar5 + 8);
      *param_6 = 0x4000;
      *(undefined4 **)(param_1 + 0x18) = puVar5;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x20) + -1 + uVar3 & ~(*(int *)(param_1 + 0x20) - 1U);
      if (iVar2 == 0) {
        if (param_7 == (undefined4 *)0x0) {
          iVar4 = SMem3_ReallocCopyZeroTail(*param_4,uVar3,s__________engine_source_Base_CDat_0085e248,0x117,0);
          *param_4 = iVar4;
        }
        else {
          iVar4 = SMem3_ReallocCopyZeroTail(*param_4,uVar3,param_7,param_8,0);
          *param_4 = iVar4;
        }
      }
      else {
        if (uVar3 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else if (param_7 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(uVar3,s__________engine_source_Base_CDat_0085e248,0xf5,0);
        }
        else {
          puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar3,param_7,param_8,0);
        }
        uVar6 = *param_6;
        puVar8 = (undefined4 *)*param_4;
        puVar9 = puVar5;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        *param_4 = (int)puVar5;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      *param_6 = uVar3;
    }
    if (iVar2 != 0) {
      if (uVar1 == 0x300) {
        ObjectAlloc_ReleaseFullChunkLocked();
        return 1;
      }
      if (uVar1 == 0x4000) {
        ObjectAlloc_ReleaseFullChunkLocked();
      }
    }
  }
  return 1;
}


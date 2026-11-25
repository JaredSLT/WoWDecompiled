
void __thiscall TSExplicitList_FileNameBufferIndex_STRINGENTRY_Realloc0xc(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar2 = (undefined4 *)param_1[2];
  uVar5 = param_2;
  if (param_2 < param_1[1]) {
    do {
      FileNameBufferIndex_STRINGENTRY_UnlinkChainAt2();
      FileNameBufferIndex_STRINGENTRY_UnlinkNode();
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1[1]);
  }
  *param_1 = param_2;
  uVar5 = SMem3_ReallocCopyZeroTail(puVar2,param_2 * 0xc,s___AV__TSExplicitList_USTRINGENTR_00836378,0xfffffffe,
                       0x10);
  param_1[2] = uVar5;
  if (uVar5 == 0) {
    uVar5 = SMem3_AllocThenZeroIfFlag8(param_2 * 0xc,s___AV__TSExplicitList_USTRINGENTR_00836378,0xfffffffe,0);
    param_1[2] = uVar5;
    if (puVar2 != (undefined4 *)0x0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        iVar6 = 0;
        puVar7 = puVar2;
        do {
          puVar4 = (undefined4 *)(param_1[2] + iVar6);
          if (puVar4 != (undefined4 *)0x0) {
            puVar1 = puVar4 + 1;
            *puVar1 = 0;
            puVar4[2] = 0;
            uVar3 = *puVar7;
            *puVar1 = puVar1;
            *puVar4 = uVar3;
            puVar4[2] = (uint)puVar1 | 1;
          }
          while ((uVar5 = puVar7[2], (uVar5 & 1) == 0 && (uVar5 != 0))) {
            FileNameBufferIndex_STRINGENTRY_NodeFromOffset(uVar5);
            FileNameBufferIndex_STRINGENTRY_UnlinkNode();
          }
          FileNameBufferIndex_STRINGENTRY_UnlinkNode();
          iVar6 = iVar6 + 0xc;
          puVar7 = puVar7 + 3;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(puVar2,s___AV__TSExplicitList_USTRINGENTR_00836378,0xfffffffe,0);
    }
  }
  return;
}


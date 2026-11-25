
void __thiscall TSExplicitList_SoundFileObjectCacheNode_Grow(uint *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  uVar7 = param_2 + param_1[1];
  if (*param_1 < uVar7) {
    if (param_3 != 0) {
      uVar5 = param_1[3];
      if (uVar5 == 0) {
        if (uVar7 < 0x15) {
          uVar5 = uVar7;
          for (uVar4 = uVar7 - 1 & uVar7; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar5 = uVar4;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar5 = 0x15;
        }
      }
      if (uVar7 % uVar5 != 0) {
        uVar7 = (uVar5 - uVar7 % uVar5) + uVar7;
      }
    }
    puVar2 = (undefined4 *)param_1[2];
    uVar5 = uVar7;
    if (uVar7 < param_1[1]) {
      do {
        TSExplicitList_SoundFileObjectCacheNode_UnlinkAllThenHead();
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_1[1]);
    }
    *param_1 = uVar7;
    uVar5 = SMem3_ReallocCopyZeroTail(puVar2,uVar7 * 0xc,s___AV__TSExplicitList_USoundFileO_0087d598,0xfffffffe,
                         0x10);
    param_1[2] = uVar5;
    if (uVar5 == 0) {
      uVar5 = SMem3_AllocThenZeroIfFlag8(uVar7 * 0xc,s___AV__TSExplicitList_USoundFileO_0087d598,0xfffffffe,0);
      param_1[2] = uVar5;
      if (puVar2 != (undefined4 *)0x0) {
        param_2 = param_1[1];
        if (uVar7 < param_1[1]) {
          param_2 = uVar7;
        }
        if (param_2 != 0) {
          iVar8 = 0;
          puVar9 = puVar2;
          do {
            puVar6 = (undefined4 *)(param_1[2] + iVar8);
            if (puVar6 != (undefined4 *)0x0) {
              puVar1 = puVar6 + 1;
              *puVar1 = 0;
              puVar6[2] = 0;
              uVar3 = *puVar9;
              *puVar1 = puVar1;
              *puVar6 = uVar3;
              puVar6[2] = (uint)puVar1 | 1;
            }
            TSExplicitList_SoundFileObjectCacheNode_UnlinkWhileLinked();
            SoundFileObjectCacheNode_UnlinkNode();
            iVar8 = iVar8 + 0xc;
            puVar9 = puVar9 + 3;
            param_2 = param_2 - 1;
          } while (param_2 != 0);
        }
        SMem3_FreeLockedAlways1(puVar2,s___AV__TSExplicitList_USoundFileO_0087d598,0xfffffffe,0);
      }
    }
  }
  return;
}



void __thiscall WorldMapContinentInfo_Realloc(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_c;
  uint local_8;
  
  uVar1 = param_1[2];
  local_c = param_2;
  if (param_2 < param_1[1]) {
    do {
      SMem3_FreeField8TagH();
      local_c = local_c + 1;
    } while (local_c < param_1[1]);
  }
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0x10024,s___AUWorldMapContinentInfo___00845334,0xfffffffe,
                       0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x10024,s___AUWorldMapContinentInfo___00845334,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      local_8 = param_2;
      if (param_1[1] <= param_2) {
        local_8 = param_1[1];
      }
      if (local_8 != 0) {
        puVar6 = (uint *)(uVar1 + 0xc);
        do {
          puVar8 = (uint *)((int)puVar6 + param_1[2] + (-0xc - uVar1));
          if (puVar8 != (uint *)0x0) {
            *puVar8 = puVar6[-3];
            puVar8[1] = puVar6[-2];
            puVar8[2] = 0;
            puVar8[3] = 0;
            puVar8[4] = 0;
            uVar3 = puVar6[1];
            uVar2 = *puVar6;
            PtrArray_StoreCountRealloc4x(uVar2);
            param_2 = 0;
            if (uVar2 != 0) {
              do {
                puVar4 = (undefined4 *)(puVar8[4] + param_2 * 4);
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = *(undefined4 *)(param_2 * 4 + uVar3);
                }
                param_2 = param_2 + 1;
              } while (param_2 < uVar2);
            }
            puVar8[3] = uVar2;
            puVar7 = puVar6 + 2;
            puVar9 = puVar8 + 5;
            for (iVar5 = 0x4000; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar8[0x4005] = puVar6[0x4002];
            puVar8[0x4006] = puVar6[0x4003];
            puVar8[0x4007] = puVar6[0x4004];
            puVar8[0x4008] = puVar6[0x4005];
          }
          SMem3_FreeField8TagH();
          puVar6 = puVar6 + 0x4009;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUWorldMapContinentInfo___00845334,0xfffffffe,0);
    }
  }
  return;
}


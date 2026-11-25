
void __thiscall ShipPath_ReallocLegs(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      ShipPath_FreeSegmentBuf();
      C3Vector_FreeOwnedBuffers();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,uVar2 * 0x4c,s___AULeg___ShipPath_V__WowClientD_00860900,0xfffffffe,
                       0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar2 * 0x4c,s___AULeg___ShipPath_V__WowClientD_00860900,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      param_2 = uVar2;
      if (param_1[1] <= uVar2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(uVar1 + 0x48);
        do {
          puVar5 = (undefined4 *)((int)puVar4 + param_1[2] + (-0x48 - uVar1));
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = puVar4[-0x12];
            ShipPath_CopyC3Points(puVar4 + -0x11);
            puVar5[0xb] = puVar4[-7];
            puVar5[1] = &PTR_FUN_007ffd84;
            puVar5[0xc] = puVar4[-6];
            puVar5[0xd] = puVar4[-5];
            puVar5[0xe] = puVar4[-4];
            ShipPath_CopySegments(puVar4 + -3);
            puVar5[0x12] = *puVar4;
          }
          ShipPath_FreeSegmentBuf();
          SMem3_FreeField8TagM();
          NTempest_C3Vector_FreeStorage();
          puVar4 = puVar4 + 0x13;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AULeg___ShipPath_V__WowClientD_00860900,0xfffffffe,0);
    }
  }
  return;
}


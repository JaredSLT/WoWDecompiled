
void __thiscall CSimpleMessageScrollFrame_ResizeLines(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar2 = (uint)param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    uVar4 = (uint)param_2;
    param_2 = (int *)(uVar1 + (int)param_2 * 0x18);
    do {
      if (*param_2 != 0) {
        SMem3_FreeLockedAlways1(*param_2,s_E__build_buildWoW_ENGINE_Source__0087a758,0x1a,0);
      }
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 6;
    } while (uVar4 < param_1[1]);
  }
  *param_1 = uVar2;
  uVar4 = SMem3_ReallocCopyZeroTail(uVar1,uVar2 * 0x18,s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,
                       0x10);
  param_1[2] = uVar4;
  if (uVar4 == 0) {
    uVar4 = SMem3_AllocThenZeroIfFlag8(uVar2 * 0x18,s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,0);
    param_1[2] = uVar4;
    if (uVar1 != 0) {
      param_2 = (int *)param_1[1];
      if (uVar2 < param_1[1]) {
        param_2 = (int *)uVar2;
      }
      if (param_2 != (int *)0x0) {
        puVar5 = (undefined4 *)(uVar1 + 8);
        do {
          puVar3 = (undefined4 *)((int)puVar5 + param_1[2] + (-8 - uVar1));
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = puVar5[-2];
            puVar3[1] = puVar5[-1];
            puVar3[2] = *puVar5;
            puVar3[3] = puVar5[1];
            puVar3[4] = puVar5[2];
            puVar3[5] = puVar5[3];
          }
          if (puVar5[-2] != 0) {
            SMem3_FreeLockedAlways1(puVar5[-2],s_E__build_buildWoW_ENGINE_Source__0087a758,0x1a,0);
          }
          puVar5 = puVar5 + 6;
          param_2 = (int *)((int)param_2 - 1);
        } while (param_2 != (int *)0x0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVCSimpleMessageScrollFrameLin_0087a7a4,0xfffffffe,0);
    }
  }
  return;
}


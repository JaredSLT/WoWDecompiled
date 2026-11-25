
undefined4 * __thiscall CParticleEmitter2_CopySpline(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  
  CParticleEmitter2_ConstructCopy(param_2,param_3);
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xaa] = &PTR_FUN_0081d90c;
  *param_1 = &PTR_FUN_0081d8e0;
  param_1[0xa5] = *(undefined4 *)(param_2 + 0x294);
  param_1[0xa6] = *(undefined4 *)(param_2 + 0x298);
  param_1[0xa7] = *(undefined4 *)(param_2 + 0x29c);
  param_1[0xa8] = *(undefined4 *)(param_2 + 0x2a0);
  param_1[0xa4] = *(undefined4 *)(param_2 + 0x290);
  param_1[0xa9] = *(undefined4 *)(param_2 + 0x2a4);
  param_1[0xab] = *(undefined4 *)(param_2 + 0x2ac);
  if (param_1 + 0xac != (int *)(param_2 + 0x2b0)) {
    iVar1 = *(int *)(param_2 + 0x2b8);
    iVar2 = *(int *)(param_2 + 0x2b4);
    if (param_1[0xad] != 0) {
      uVar7 = 0;
      do {
        TrivialScalarDeletingDtor(0);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_1[0xad]);
    }
    param_1[0xac] = iVar2;
    if ((param_1[0xae] != 0) || (iVar2 != 0)) {
      uVar3 = SMem3_ReallocCopyZeroTail(param_1[0xae],iVar2 * 0xc,s___AVC3Vector_NTempest___0082f230,0xfffffffe,0
                          );
      param_1[0xae] = uVar3;
      if (iVar2 != 0) {
        param_3 = 0;
        local_8 = iVar2;
        do {
          puVar4 = (undefined4 *)(param_1[0xae] + param_3);
          if (puVar4 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)(param_3 + iVar1);
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
          }
          param_3 = param_3 + 0xc;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    param_1[0xad] = iVar2;
  }
  param_1[0xaf] = *(undefined4 *)(param_2 + 700);
  if (param_1 + 0xb0 != (undefined4 *)(param_2 + 0x2c0)) {
    iVar1 = *(int *)(param_2 + 0x2c8);
    uVar7 = *(uint *)(param_2 + 0x2c4);
    DwordVec_SetCountReallocTagM(uVar7);
    uVar6 = 0;
    if (uVar7 != 0) {
      do {
        puVar4 = (undefined4 *)(param_1[0xb2] + uVar6 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(uVar6 * 4 + iVar1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    param_1[0xb1] = uVar7;
  }
  param_1[0xb3] = *(undefined4 *)(param_2 + 0x2cc);
  return param_1;
}


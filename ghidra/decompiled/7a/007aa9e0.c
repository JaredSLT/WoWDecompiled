
void __thiscall SoundFileObject_SetCount(uint *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar2 = param_1[2];
  uVar7 = param_2;
  if (param_2 < param_1[1]) {
    do {
      SoundFileObject_UnlinkNode();
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_1[1]);
  }
  *param_1 = param_2;
  uVar7 = SMem3_ReallocCopyZeroTail(uVar2,param_2 * 0x1a4,s___AUSoundFileObject___0087d510,0xfffffffe,0x10);
  param_1[2] = uVar7;
  if (uVar7 == 0) {
    uVar7 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x1a4,s___AUSoundFileObject___0087d510,0xfffffffe,0);
    param_1[2] = uVar7;
    if (uVar2 != 0) {
      uVar7 = param_1[1];
      if (param_2 < param_1[1]) {
        uVar7 = param_2;
      }
      if (uVar7 != 0) {
        puVar6 = (undefined4 *)(uVar2 + 0x1a0);
        param_2 = uVar7;
        do {
          puVar3 = (undefined4 *)((int)puVar6 + param_1[2] + (-0x1a0 - uVar2));
          if (puVar3 != (undefined4 *)0x0) {
            puVar8 = puVar6 + -0x68;
            puVar9 = puVar3;
            for (iVar5 = 0x41; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar3[0x41] = puVar6[-0x27];
            puVar3[0x42] = puVar6[-0x26];
            puVar3[0x43] = puVar6[-0x25];
            puVar3[0x44] = puVar6[-0x24];
            puVar3[0x45] = puVar6[-0x23];
            puVar3[0x46] = puVar6[-0x22];
            puVar8 = puVar6 + -0x21;
            puVar9 = puVar3 + 0x47;
            for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar3[0x67] = 0;
            puVar3[0x68] = 0;
          }
          piVar1 = puVar6 + -1;
          if (puVar6[-1] != 0) {
            piVar4 = (int *)SoundFileObject_ResolveLink(0xffffffff);
            *piVar4 = *piVar1;
            *(undefined4 *)(*piVar1 + 4) = *puVar6;
            *piVar1 = 0;
            *puVar6 = 0;
          }
          puVar6 = puVar6 + 0x69;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar2,s___AUSoundFileObject___0087d510,0xfffffffe,0);
    }
  }
  return;
}



void __thiscall CSimpleMessageFrameLine_Resize(uint *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  
  uVar5 = (uint)param_2;
  uVar2 = param_1[2];
  if (param_2 < param_1[1]) {
    uVar7 = (uint)param_2;
    param_2 = (int *)(uVar2 + 8 + (int)param_2 * 0xc);
    do {
      puVar3 = (undefined4 *)*param_2;
      piVar8 = puVar3 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        (**(code **)*puVar3)();
      }
      uVar7 = uVar7 + 1;
      param_2 = param_2 + 3;
    } while (uVar7 < param_1[1]);
  }
  *param_1 = uVar5;
  uVar7 = SMem3_ReallocCopyZeroTail(uVar2,uVar5 * 0xc,s___AVCSimpleMessageFrameLine___0087a5f8,0xfffffffe,0x10);
  param_1[2] = uVar7;
  if (uVar7 == 0) {
    uVar7 = SMem3_AllocThenZeroIfFlag8(uVar5 * 0xc,s___AVCSimpleMessageFrameLine___0087a5f8,0xfffffffe,0);
    param_1[2] = uVar7;
    if (uVar2 != 0) {
      param_2 = (int *)param_1[1];
      if (uVar5 < param_1[1]) {
        param_2 = (int *)uVar5;
      }
      if (param_2 != (int *)0x0) {
        piVar8 = (int *)(uVar2 + 8);
        do {
          piVar6 = (int *)((int)piVar8 + param_1[2] + (-8 - uVar2));
          if (piVar6 != (int *)0x0) {
            iVar4 = *piVar8;
            piVar6[2] = iVar4;
            piVar1 = (int *)(iVar4 + 4);
            *piVar1 = *piVar1 + 1;
            *piVar6 = piVar8[-2];
            piVar6[1] = piVar8[-1];
          }
          puVar3 = (undefined4 *)*piVar8;
          piVar6 = puVar3 + 1;
          *piVar6 = *piVar6 + -1;
          if (*piVar6 == 0) {
            (**(code **)*puVar3)();
          }
          piVar8 = piVar8 + 3;
          param_2 = (int *)((int)param_2 - 1);
        } while (param_2 != (int *)0x0);
      }
      SMem3_FreeLockedAlways1(uVar2,s___AVCSimpleMessageFrameLine___0087a5f8,0xfffffffe,0);
    }
  }
  return;
}



void __thiscall M2Model_SetBoneMatrix(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0xb94,0);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)M2Model_StoreDwordMinusOne();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 7;
        puVar2[1] = 0;
        puVar2[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
        puVar2[3] = param_2;
        puVar5 = puVar2 + 4;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *param_3;
          param_3 = param_3 + 1;
          puVar5 = puVar5 + 1;
        }
        **(undefined4 **)(param_1 + 0x3c) = puVar2;
        *(undefined4 **)(param_1 + 0x3c) = puVar2 + 1;
        return;
      }
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    if (param_2 == -1) {
      uVar3 = 0;
    }
    else {
      uVar3 = M2Model_LookupU16OrFFFF();
    }
    if ((uVar3 & 0xffff) < *(uint *)(iVar1 + 0x34)) {
      iVar1 = (uVar3 & 0xffff) * 0x118 + *(int *)(param_1 + 0x90);
      if (*(int *)(iVar1 + 0xf0) == 0) {
        uVar4 = M2_AllocAligned();
        *(undefined4 *)(iVar1 + 0xf0) = uVar4;
      }
      puVar2 = *(undefined4 **)(iVar1 + 0xf0);
      iVar1 = 8;
      do {
        *puVar2 = *param_3;
        puVar2[1] = param_3[1];
        puVar2 = puVar2 + 2;
        param_3 = param_3 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


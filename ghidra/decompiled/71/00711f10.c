
void __thiscall M2Model_SetBoneFlags(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x950,0);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)M2Model_StoreDwordMinusOne();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 3;
        puVar2[1] = 0;
        puVar2[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
        puVar2[3] = param_2;
        puVar2[4] = param_3;
        puVar2[5] = param_4;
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
      iVar1 = (uVar3 & 0xffff) * 0x118;
      *(uint *)(iVar1 + 0xf4 + *(int *)(param_1 + 0x90)) =
           ~param_4 & *(uint *)(iVar1 + 0xf4 + *(int *)(param_1 + 0x90)) | param_3 & param_4;
    }
  }
  return;
}


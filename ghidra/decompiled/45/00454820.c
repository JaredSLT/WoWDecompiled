
void __thiscall SampleSpan_B05e10_CopyClampedVec3(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = param_1;
  SampleSpan_B05e10_CountMinus3(param_2,&param_2,local_c);
  uVar1 = (*(int *)(param_1 + 0xc) - param_2) - 3;
  if (param_3 != (undefined4 *)0x0) {
    if (param_4 <= uVar1) {
      uVar1 = param_4;
    }
    if (uVar1 != 0) {
      iVar2 = (param_2 * 3 + 6) * 4;
      param_2 = uVar1;
      do {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar2);
        *param_3 = *puVar3;
        param_3[1] = puVar3[1];
        param_3[2] = puVar3[2];
        iVar2 = iVar2 + 0xc;
        param_3 = param_3 + 3;
        param_2 = param_2 - 1;
        param_1 = local_8;
      } while (param_2 != 0);
    }
  }
  return;
}


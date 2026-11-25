
void __thiscall TrainerSkillLineInfo_ReallocPtrs(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = param_1[2];
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 4,s__PAUTrainerSkillLineInfo___0084a810,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 4,s__PAUTrainerSkillLineInfo___0084a810,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      uVar2 = 0;
      if (param_2 != 0) {
        do {
          puVar3 = (undefined4 *)(param_1[2] + uVar2 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(uVar2 * 4 + uVar1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_2);
      }
      SMem3_FreeLockedAlways1(uVar1,s__PAUTrainerSkillLineInfo___0084a810,0xfffffffe,0);
    }
  }
  return;
}


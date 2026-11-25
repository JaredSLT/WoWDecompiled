
void __fastcall WowIni_ForEachMatchedValue(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x2c) != -1) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    local_8 = *(uint **)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) & uVar1) * 0xc + 8);
    if ((((uint)local_8 & 1) != 0) || (local_8 == (uint *)0x0)) {
      local_8 = (uint *)0x0;
    }
    while ((((uint)local_8 & 1) == 0 && (local_8 != (uint *)0x0))) {
      if ((*local_8 == uVar1) &&
         ((local_8[5] == param_2 ||
          (iVar2 = SStr_CmpNI(local_8[5],param_2,0x7fffffff), iVar2 == 0)))) {
        uVar1 = local_8[9];
        if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
          uVar1 = 0;
        }
        while( true ) {
          if ((uVar1 & 1) != 0) {
            return;
          }
          if (uVar1 == 0) break;
          (*param_3)(param_4);
          uVar1 = *(uint *)(local_8[7] + uVar1 + 4);
          if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
            uVar1 = 0;
          }
        }
        return;
      }
      iVar2 = ProfileSECTION_LinkFromOffset(local_8);
      local_8 = *(uint **)(iVar2 + 4);
    }
  }
  SErr_SetCachedError(0x57);
  return;
}


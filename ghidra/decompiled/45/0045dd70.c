
void __thiscall IMPACTSOUNDARRAY_Realloc0xa0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_20;
  int local_1c;
  int local_18;
  int local_10;
  uint local_c;
  
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    iVar3 = param_2 * 0xa0 + uVar1;
    uVar2 = param_2;
    do {
      ArrayRelease_CallFnN(iVar3,0x10,10,ZeroFourPairsOfLeadingDwords);
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xa0;
    } while (uVar2 < param_1[1]);
  }
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0xa0,s___AUIMPACTSOUNDARRAY___00836268,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 0xa0,s___AUIMPACTSOUNDARRAY___00836268,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      local_20 = param_2;
      if (param_1[1] <= param_2) {
        local_20 = param_1[1];
      }
      if (local_20 != 0) {
        local_10 = 0;
        param_2 = uVar1;
        do {
          iVar3 = param_1[2] + local_10;
          if (iVar3 != 0) {
            local_c = param_2;
            local_1c = 10;
            do {
              local_18 = 2;
              iVar4 = iVar3;
              do {
                IMPACTSOUNDARRAY_Copy8((local_c - iVar3) + iVar4);
                iVar4 = iVar4 + 8;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
              local_c = local_c + 0x10;
              iVar3 = iVar3 + 0x10;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
          }
          iVar3 = 10;
          do {
            ZeroFourPairsOfLeadingDwords();
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          local_10 = local_10 + 0xa0;
          param_2 = param_2 + 0xa0;
          local_20 = local_20 - 1;
        } while (local_20 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUIMPACTSOUNDARRAY___00836268,0xfffffffe,0);
    }
  }
  return;
}


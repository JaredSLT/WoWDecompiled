
undefined4 * __thiscall CSimpleMessageScrollFrame_Construct(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  CSimpleHyperlinkedFrame_Construct(param_2);
  param_1[0xce] = &PTR_FUN_0081c9a0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  puVar2 = param_1 + 0xec;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  *puVar2 = 0;
  param_1[0xed] = 0;
  param_1[0xeb] = 0;
  CSimpleMessageScrollFrame_ListSentinel();
  *puVar2 = puVar2;
  param_1[0xeb] = 0x4e4;
  param_1[0xed] = (uint)puVar2 | 1;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  *param_1 = &PTR_FUN_0081ce18;
  param_1[9] = &PTR_FUN_0081cde8;
  param_1[0xce] = &PTR_FUN_0081cde4;
  param_1[0xcf] = 0;
  param_1[0xd0] = param_3;
  param_1[0xd3] = 0;
  param_1[0xd5] = 1;
  param_1[0xd4] = 0;
  param_1[0xd6] = 0;
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_ENGINE_Source__0087a710,0x1d,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    Vftable811f4c_CtorAfterInitFeCount();
    puVar2[0x1f] = param_1 + 0xce;
    *puVar2 = &PTR_FUN_0081c8bc;
    puVar2[9] = &PTR_FUN_0081c8b4;
  }
  param_1[0xd7] = puVar2;
  param_1[0xd8] = 1;
  param_1[0xd9] = DAT_0081cddc;
  param_1[0xda] = DAT_0081cde0;
  uVar1 = param_1[0xd0];
  if ((uint)param_1[0xe4] < uVar1) {
    if ((uint)param_1[0xe3] < uVar1) {
      uVar3 = param_1[0xe6];
      if (uVar3 == 0) {
        uVar3 = CSimpleMessageScrollFrame_LineGrain(uVar1);
      }
      uVar4 = uVar1;
      if (uVar1 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
      }
      CSimpleMessageScrollFrame_ResizeLines(uVar4);
    }
    local_8 = param_1[0xe4];
    if (local_8 < uVar1) {
      param_3 = local_8 * 0x18;
      local_8 = uVar1 - local_8;
      do {
        puVar2 = (undefined4 *)(param_1[0xe5] + param_3);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          ColorTable_PackFourBytes(0xff,0xff,0xff,0xff);
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
        }
        param_3 = param_3 + 0x18;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  else {
    local_8 = uVar1;
    if (uVar1 < (uint)param_1[0xe4]) {
      do {
        CSimpleMessageScrollFrameLine_FreeText();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)param_1[0xe4]);
    }
  }
  param_1[0xe4] = uVar1;
  param_1[0xd2] = 0;
  param_1[0xee] = 0;
  param_1[0xd1] = 0xffffffff;
  return param_1;
}


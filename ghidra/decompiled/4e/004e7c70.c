
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PartyFrame_InitLfgState(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_10;
  uint local_c;
  
  puVar8 = &DAT_00bc6f48;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  iVar4 = 0;
  DAT_00bc70a0 = 0;
  DAT_00bc70a4 = 0;
  DAT_00bc75f8 = 0;
  DAT_00bc75fc = 0;
  DAT_0084c150 = 0xffffffff;
  _DAT_00bc70a8 = 0;
  DAT_00bc6e98 = 0;
  DAT_00bc7620 = 0;
  DAT_00bc7614 = 0;
  uVar7 = 0;
  do {
    uVar2 = SMem3_AllocThenZeroIfFlag8(0xc4,s_E__build_buildWoW_WoW_Source_Ui__0084c33c,0x55,0);
    *(undefined4 *)((int)&DAT_00bc6fd8 + uVar7) = uVar2;
    uVar1 = DAT_00c0db30;
    uVar7 = uVar7 + 4;
  } while (uVar7 < 200);
  iVar3 = 0;
  local_c = 0;
  if (DAT_00c0db30 != 0) {
    local_10 = 0;
    do {
      if ((local_10 < 0) || ((int)DAT_00c0db30 <= (int)local_c)) {
        iVar6 = 0;
      }
      else {
        iVar6 = local_10 + DAT_00c0db2c;
      }
      if (*(int *)(iVar6 + 0x30) != iVar3) {
        if (iVar4 != (&DAT_00bc6f94)[iVar3 * 3]) {
          if (iVar4 == 0) {
            ScalarDtor_FreePlus8_delete(0);
            (&DAT_00bc6f90)[iVar3 * 3] = 0;
            (&DAT_00bc6f94)[iVar3 * 3] = 0;
            (&DAT_00bc6f98)[iVar3 * 3] = 0;
          }
          else {
            PtrVec_H_SetCapExact(iVar4);
            (&DAT_00bc6f94)[iVar3 * 3] = iVar4;
          }
        }
        iVar3 = *(int *)(iVar6 + 0x30);
        iVar4 = 0;
      }
      iVar4 = iVar4 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 0x38;
    } while (local_c < uVar1);
  }
  if (iVar4 != (&DAT_00bc6f94)[iVar3 * 3]) {
    if (iVar4 == 0) {
      ScalarDtor_FreePlus8_delete(0);
      (&DAT_00bc6f90)[iVar3 * 3] = 0;
      (&DAT_00bc6f94)[iVar3 * 3] = 0;
      (&DAT_00bc6f98)[iVar3 * 3] = 0;
    }
    else {
      PtrVec_H_SetCapExact(iVar4);
      (&DAT_00bc6f94)[iVar3 * 3] = iVar4;
    }
  }
  if (DAT_00bc6fb8 != 0x14) {
    PtrVec_H_SetCapExact(0x14);
    DAT_00bc6fb8 = 0x14;
  }
  uVar7 = 0;
  iVar4 = 0;
  local_10 = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || ((int)DAT_00c0db30 <= (int)uVar7)) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(iVar3 + DAT_00c0db2c);
      }
      iVar6 = puVar8[0xc];
      iVar5 = iVar4;
      if (iVar6 != local_10) {
        iVar5 = 0;
        local_10 = iVar6;
      }
      iVar4 = iVar5 + 1;
      *(undefined4 *)((&DAT_00bc6f98)[iVar6 * 3] + iVar5 * 4) = *puVar8;
      uVar7 = uVar7 + 1;
      iVar3 = iVar3 + 0x38;
    } while (uVar7 < uVar1);
  }
  puVar8 = &DAT_00bc6f18;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}


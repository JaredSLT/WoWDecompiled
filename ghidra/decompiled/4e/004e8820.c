
undefined * __fastcall PartyFrame_MemberRecordForGuid(int *param_1)

{
  uint uVar1;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar1 = 0;
    do {
      if (((&DAT_00bc6f48)[uVar1 * 2] == *param_1) && ((&DAT_00bc6f4c)[uVar1 * 2] == param_1[1])) {
        return &DAT_00bc70b0 + uVar1 * 0x148;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
  }
  return (undefined *)0x0;
}


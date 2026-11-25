
int __fastcall ParseSignedIntCtypeDigit4(undefined4 *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int local_8;
  
  pbVar2 = (byte *)*param_1;
  iVar3 = 0;
  local_8 = 1;
  if (pbVar2 < param_2) {
    while( true ) {
      if (DAT_00831710 < 2) {
        uVar1 = (byte)PTR_DAT_0083171c[(uint)*pbVar2 * 2] & 4;
      }
      else {
        uVar1 = Crt_IsCtypeMask(*pbVar2,4);
      }
      if (uVar1 != 0) break;
      local_8 = 1;
      if (*pbVar2 == 0x2d) {
        local_8 = -1;
      }
      pbVar2 = pbVar2 + 1;
      if (param_2 <= pbVar2) {
        *param_1 = pbVar2;
        return 0;
      }
    }
    for (; pbVar2 < param_2; pbVar2 = pbVar2 + 1) {
      if (DAT_00831710 < 2) {
        uVar1 = (byte)PTR_DAT_0083171c[(uint)*pbVar2 * 2] & 4;
      }
      else {
        uVar1 = Crt_IsCtypeMask(*pbVar2,4);
      }
      if (uVar1 == 0) break;
      iVar3 = (*pbVar2 - 0x30) + iVar3 * 10;
    }
  }
  *param_1 = pbVar2;
  return local_8 * iVar3;
}


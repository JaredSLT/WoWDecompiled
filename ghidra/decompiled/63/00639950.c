
void __fastcall Gx_ParseIndexValueTokensUnder9(char *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_208 [256];
  char local_108 [256];
  char *local_8;
  
  cVar1 = *param_1;
  local_8 = param_1;
  while (cVar1 != '\0') {
    SStr_CopyTokenUntilDelim(&local_8,local_108,0x100,&DAT_008537c4,0);
    SStr_CopyTokenUntilDelim(&local_8,local_208,0x100,&DAT_00864ae4,0);
    if ((local_108[0] != '\0') && (local_208[0] != '\0')) {
      uVar2 = thunk_Crt_ParseSignedDecimal(local_108);
      uVar3 = thunk_Crt_ParseSignedDecimal(local_208);
      if (uVar2 < 9) {
        (&DAT_00c4e9e4)[uVar2] = 1;
        (&DAT_00c4e9b8)[uVar2] = uVar3;
      }
    }
    cVar1 = *local_8;
  }
  return;
}



void __fastcall WowIni_EmitSectionBracket(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  WowIni_AppendFmtGrow(param_2,s___s__00835148,*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(uint *)(param_1 + 0x24);
  if ((uVar1 & 1) == 0) goto joined_r0x00444aa3;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        WowIni_AppendFmtGrow(param_2,&DAT_00835144);
        return;
      }
      WowIni_EmitKeyEqualsValues();
      uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + uVar1 + 4);
      if ((uVar1 & 1) != 0) break;
joined_r0x00444aa3:
    } while (uVar1 != 0);
  } while( true );
}


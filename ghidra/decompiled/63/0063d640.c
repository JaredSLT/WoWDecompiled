
/* re-data.md: introduced as the function */

undefined4 __fastcall ConsoleVar_ApplyDefaultStringField30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char local_48 [64];
  undefined4 local_8;
  
  local_8 = param_2;
  SStr_CopyTokenUntilDelim(&local_8,local_48,0x40," ,;\t\"\r\n",0);
  if (local_48[0] != '\0') {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 != 0) {
      ConsoleVar_StoreField30();
      return 1;
    }
    ConsoleClient_VWriteLineStack0c(s_No_such_cvar___s__0086525c,3,local_48);
    return 1;
  }
  ConsoleClient_WriteLine();
  uVar2 = DAT_00c4eda0;
  if ((DAT_00c4eda0 & 1) == 0) goto joined_r0x0063d6b8;
  do {
    uVar2 = 0;
    do {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return 1;
      }
      ConsoleVar_StoreField30();
      uVar2 = *(uint *)(DAT_00c4ed98 + 4 + uVar2);
      if ((uVar2 & 1) != 0) break;
joined_r0x0063d6b8:
    } while (uVar2 != 0);
  } while( true );
}


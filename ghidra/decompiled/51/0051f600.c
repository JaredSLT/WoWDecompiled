
void __fastcall Addon_LoadTocWhenDemandClear(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00be1b6c;
  if ((DAT_00be1b6c & 1) == 0) goto joined_r0x0051f611;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        return;
      }
      if (*(char *)(uVar1 + 0x2c) == '\0') {
        Addon_LoadTocAndSavedVars(param_1);
      }
      uVar1 = *(uint *)(DAT_00be1b64 + 4 + uVar1);
      if ((uVar1 & 1) != 0) break;
joined_r0x0051f611:
    } while (uVar1 != 0);
  } while( true );
}


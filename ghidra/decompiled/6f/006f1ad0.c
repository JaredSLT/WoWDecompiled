
undefined1 * __fastcall FontOutlineFlags_ToString(uint param_1)

{
  uint uVar1;
  
  DAT_00ceea60 = '\0';
  uVar1 = 0;
  do {
    if ((*(uint *)((int)&DAT_00811b10 + uVar1) & param_1) != 0) {
      if (DAT_00ceea60 != '\0') {
        SStr_AppendCapped(&DAT_00ceea60,&DAT_0084480c,0x40);
      }
      SStr_AppendCapped(&DAT_00ceea60,*(undefined4 *)((int)&PTR_s_OUTLINE_00811b14 + uVar1),0x40);
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x18);
  return &DAT_00ceea60;
}


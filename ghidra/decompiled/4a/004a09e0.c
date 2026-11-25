
undefined4 CopyDefaultChatColors_PARTY(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    SStr_CopyCapped(&DAT_00b4e518 + uVar2,&DAT_00804710 + uVar2,0x40);
    (&DAT_00b4e558)[uVar2] = (&DAT_00804750)[uVar2];
    (&DAT_00b4e559)[uVar2] = (&DAT_00804751)[uVar2];
    (&DAT_00b4e55a)[uVar2] = (&DAT_00804752)[uVar2];
    uVar2 = uVar2 + 0x43;
  } while (uVar2 < 0x189a);
  uVar2 = 0;
  if (DAT_00b4e500 != 0) {
    iVar1 = 0;
    do {
      *(undefined1 *)(iVar1 + 0x40 + DAT_00b4e504) = DAT_00b4e902;
      *(undefined1 *)(iVar1 + 0x41 + DAT_00b4e504) = DAT_00b4e903;
      *(undefined1 *)(iVar1 + 0x42 + DAT_00b4e504) = DAT_00b4e904;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x43;
    } while (uVar2 < DAT_00b4e500);
  }
  return 0;
}



void ChatChannels_CacheRecruitName(void)

{
  uint uVar1;
  int iVar2;
  
  if (((DAT_00b6e5ec == '\0') && (DAT_00b4e4f0 != 0)) &&
     (uVar1 = 0, iVar2 = DAT_00c0df14, DAT_00c0df18 != 0)) {
    while ((((int)uVar1 < 0 || ((int)DAT_00c0df18 <= (int)uVar1)) ||
           ((iVar2 == 0 || ((*(uint *)(iVar2 + 4) & 0x20000) == 0))))) {
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x54;
      if (DAT_00c0df18 <= uVar1) {
        return;
      }
    }
    SStr_CopyCapped(&DAT_00b50440,*(undefined4 *)(iVar2 + 0x30 + DAT_00c0e080 * 4),0x80);
    SStr_PrintfVaStack(&DAT_00b504c0,0x80,*(undefined4 *)(iVar2 + 0xc + DAT_00c0e080 * 4),
                 *(undefined4 *)(DAT_00b4e4f0 + 0x2c + DAT_00c0e080 * 4));
    DAT_00b6e5ec = '\x01';
  }
  return;
}


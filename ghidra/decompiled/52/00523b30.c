
void __fastcall ItemIcon_LoadFormattedHtexture(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined1 local_108 [260];
  
  uVar4 = 0;
  if (param_1 != 0) {
    pcVar2 = (char *)ItemRecord_StringAtPlus4();
    if (((-1 < param_1) && (param_1 <= DAT_00c0dc14)) &&
       (iVar1 = *(int *)(DAT_00c0dc10 + param_1 * 4), iVar1 != 0)) {
      if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
         ((*(char **)(iVar1 + 0x14) == (char *)0x0 ||
          (puVar3 = &DAT_00833184, **(char **)(iVar1 + 0x14) == '\0')))) {
        puVar3 = &DAT_00882748;
      }
      SStr_PrintfVaStack(local_108,0x104,s__s_s_s_008362d8,pcVar2,puVar3,*(undefined4 *)(iVar1 + 0x14));
      uVar4 = Texture_OpenForcedBlp(1);
    }
  }
  if (DAT_00be2c60 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00be2c48 = 1;
  DAT_00be2c60 = uVar4;
  Cursor_DownsampleHeld64AndBlit();
  return;
}


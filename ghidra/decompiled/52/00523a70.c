
void Cursor_LoadObjectIcon(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined1 local_108 [260];
  
  uVar5 = 0;
  iVar1 = TheTypedLookup(param_1,param_2,0x102);
  if (iVar1 != 0) {
    pcVar2 = (char *)ItemRecord_StringAtPlus4();
    pcVar3 = (char *)ItemIcon_DisplayIdOrQuestion();
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (pcVar3 == (char *)0x0)) ||
       (puVar4 = &DAT_00833184, *pcVar3 == '\0')) {
      puVar4 = &DAT_00882748;
    }
    SStr_PrintfVaStack(local_108,0x104,s__s_s_s_008362d8,pcVar2,puVar4,pcVar3);
    uVar5 = Texture_OpenForcedBlp(1);
  }
  if (DAT_00be2c60 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00be2c48 = 1;
  DAT_00be2c60 = uVar5;
  Cursor_DownsampleHeld64AndBlit();
  return;
}


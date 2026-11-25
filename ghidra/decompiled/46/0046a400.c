
/* re-ui.md: introduced as the function */

void SERVER_ALERT_URL(void)

{
  char cVar1;
  undefined4 uVar2;
  
  DAT_00b41d90 = 1;
  DAT_00b41dfc = (uint)(*(int *)(DAT_00882720 + 0x28) == 1);
  if (*(int *)(DAT_00882720 + 0x28) < 0) {
    DAT_00b41df8 = 1;
  }
  DAT_00b41e04 = (uint)(*(int *)(DAT_00882688 + 0x28) == 1);
  if (*(int *)(DAT_00882688 + 0x28) < 0) {
    DAT_00b41e00 = 1;
  }
  DAT_00b41e0c = (uint)(*(int *)(DAT_008826d8 + 0x28) == 1);
  if (*(int *)(DAT_008826d8 + 0x28) < 0) {
    DAT_00b41e08 = 1;
  }
  DAT_00b41e14 = (uint)(*(int *)(DAT_0088265c + 0x28) == 1);
  if (*(int *)(DAT_0088265c + 0x28) < 0) {
    DAT_00b41e10 = 1;
  }
  CGxDevice_ForwardArgAt5c();
  TheTruncateItCalls();
  TheTruncateItCalls();
  GlueParent_RefreshAspect();
  NewOnly_string_insert(0);
  Glue();
  DAT_00b41da8 = DAT_00c0e080;
  DAT_00b41da4 = DAT_00882730;
  RealmList_RebuildCategoryRows();
  Registration(0,DAT_0080370c);
  uVar2 = 0;
  DAT_00b41e28 = 1;
  DAT_00b41e2c = 0;
  DAT_00b414f8 = 0;
  FrameScript_GetText(0);
  cVar1 = OsURLDownload_SendGet_With5000(uVar2);
  if (cVar1 == '\0') {
    DAT_00b41e28 = 0;
  }
  LCD_InitFromLayout();
  return;
}


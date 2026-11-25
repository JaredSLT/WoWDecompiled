
void __fastcall ConsoleClient_RebuildLineGxString(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = GetField20OrError57();
  if ((((iVar1 != 0) && (param_1 != 0)) && (*(char **)(param_1 + 8) != (char *)0x0)) &&
     (**(char **)(param_1 + 8) != '\0')) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    CGxString_AllocSetupOrError57(DAT_0086455c,&local_10,0x3f800000,DAT_0086455c,0,param_1 + 0x20,1,0,DAT_00864574,
                 &DAT_00c4ead8 + *(int *)(param_1 + 0x1c) * 4,DAT_00c4ec50);
  }
  return;
}


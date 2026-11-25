
void MEETINGSTONE_LEVEL(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  if (((-1 < iVar2) && (iVar2 <= DAT_00c0e04c)) &&
     (iVar2 = *(int *)(DAT_00c0e048 + iVar2 * 4), iVar2 != 0)) {
    GameTooltip_AppendLineColorC0d3e8(*(undefined4 *)(iVar2 + 0x2c + DAT_00c0e080 * 4),0,0);
  }
  uVar1 = FrameScript_GetText(0);
  uVar3 = GameObject_FindTypeDataIndex();
  local_8 = GameObject_C_TemplateDword(uVar3);
  uVar3 = GameObject_FindTypeDataIndex();
  uVar3 = GameObject_C_TemplateDword(uVar3);
  SStr_PrintfVaStack(local_108,0x100,uVar1,local_8,uVar3);
  GameTooltip_AppendLineColorC0d3e8(local_108,0,0);
  return;
}


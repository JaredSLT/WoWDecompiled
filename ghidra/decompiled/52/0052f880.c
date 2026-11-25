
void __thiscall Tooltip_FillSpellNameAndExpandedDesc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_404 [1024];
  
  GameTooltip_ResetLineFields();
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) {
    uVar4 = 1;
    if (1 < *(int *)(iVar1 + 0x9c)) {
      uVar4 = param_4;
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    uVar5 = 0;
    if (((iVar2 != 0) && (-1 < iVar2)) &&
       ((iVar2 <= DAT_00c0d840 &&
        ((iVar2 = *(int *)(DAT_00c0d83c + iVar2 * 4), iVar2 != 0 && (*(int *)(iVar2 + 0x28) != 0))))
       )) {
      uVar5 = *(undefined4 *)(iVar2 + 4 + DAT_00c0e080 * 4);
    }
    GameTooltip_AppendLineColorC0d3e8(*(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4),uVar5,0);
    pcVar3 = *(char **)(iVar1 + 0x24c + DAT_00c0e080 * 4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      Spell_ExpandDescText(0x400,0,param_3,1,uVar4,1);
      GameTooltip_AppendLineLeftNull(local_404,&DAT_00c0cf60,1);
    }
    return;
  }
  param_1[0x34] = 0;
  (**(code **)(*param_1 + 0x84))();
  return;
}


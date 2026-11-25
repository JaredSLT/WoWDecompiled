
undefined4 __fastcall Spell_NameOrTypeLabel(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_84 [128];
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
  }
  uVar2 = MirrorTimerTypeToken();
  SStr_PrintfVaStack(local_84,0x80,s__s_LABEL_00860540,uVar2);
  uVar2 = FrameScript_GetText(0);
  return uVar2;
}


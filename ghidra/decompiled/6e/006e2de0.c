
void __fastcall Spell_C_StartGlobalCooldown(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x274) != 0 || (*(int *)(iVar1 + 0x278) != 0)))) {
    iVar9 = *(int *)(iVar1 + 0x278);
    GetSpellModifiers_ScaleIntDiv100(0x15);
    if (iVar9 != 0) {
      uVar8 = *(undefined4 *)(iVar1 + 0x274);
      uVar2 = *(uint *)(iVar1 + 0x18) >> 0x19 & 0xffffff01;
      uVar7 = 0;
      uVar3 = thunk_ServerLink_TruncTickOrTsc(0,uVar2,uVar8,iVar9);
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = thunk_ServerLink_TruncTickOrTsc(0,0,uVar3);
      SPELLHISTORY_PushOrReuse(param_1,0,uVar4,uVar5,uVar6,uVar3,uVar7,uVar2,uVar8,iVar9);
      FrameScript_SignalPreDirectThenEvent();
      if ((*(uint *)(iVar1 + 0x18) & 0x2000000) != 0) {
        Spell_RefreshCanCastAndSignal();
      }
      if (param_2 != 0) {
        thunk_FrameScript_SignalEvent_GcdArg();
      }
    }
  }
  return;
}


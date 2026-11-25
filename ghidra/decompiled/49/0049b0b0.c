
void __fastcall
UnitCombatLog_C_FormatLine(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,
            undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *local_c;
  undefined4 local_8;
  
  if (param_2 < 0x5e) {
    local_c = &DAT_00882748;
    if (((-1 < (int)param_4) && ((int)param_4 <= DAT_00c0db4c)) &&
       (iVar1 = *(int *)(DAT_00c0db48 + (int)param_4 * 4), iVar1 != 0)) {
      local_c = *(undefined1 **)(iVar1 + 4 + DAT_00c0e080 * 4);
    }
    if (param_2 == 6) {
      TutorialTimer_ScheduleOrPopup();
    }
    if (param_8 == (undefined4 *)0x0) {
      uVar2 = 0;
      param_4 = (undefined4 *)&DAT_00882748;
      param_8 = (undefined4 *)0x0;
      local_8 = 0;
    }
    else {
      uVar2 = param_8[0x26];
      param_4 = param_8 + 1;
      local_8 = param_8[0x25];
      param_8 = (undefined4 *)*param_8;
    }
    puVar3 = &DAT_00882748;
    if (param_7 != (undefined1 *)0x0) {
      puVar3 = param_7;
    }
    if (param_6 == (undefined1 *)0x0) {
      param_6 = &DAT_00882748;
    }
    if (param_5 == (undefined1 *)0x0) {
      param_5 = &DAT_00882748;
    }
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &DAT_00882748;
    }
    if (param_1 == (undefined1 *)0x0) {
      param_1 = &DAT_00882748;
    }
    FrameScript_SignalEventArgs(*(undefined4 *)(&DAT_008062e0 + param_2 * 4),s__s_s_s_s_s_s_d_d_s_d_00844608,
                 param_1,param_3,local_c,param_5,param_6,puVar3,local_8,param_8,param_4,uVar2);
  }
  return;
}


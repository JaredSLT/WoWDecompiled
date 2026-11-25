
void __fastcall TutorialTimer_ScheduleOrPopup(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  
  if (DAT_00b711b8 != 0) {
    bVar5 = (byte)param_1 & 0x1f;
    uVar2 = param_1 >> 5;
    if ((*(uint *)(DAT_00b711c4 + uVar2 * 4) & 1 << bVar5) == 0) {
      piVar7 = (int *)0x0;
      *(uint *)(DAT_00b711c4 + uVar2 * 4) = *(uint *)(DAT_00b711c4 + uVar2 * 4) | 1 << bVar5;
      if (param_2 != 0) {
        if (DAT_00b711d8 != 0) {
          EventReg_ForwardToDispatch(s_ProcessTutorialTimers_00846b94);
          DAT_00b711d8 = 0;
        }
        iVar3 = thunk_ServerLink_TruncTickOrTsc();
        piVar4 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s___AUTUTORIALTIMER___00846b80,0xfffffffe,8);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)&DAT_00b7117c;
        }
        else {
          *piVar4 = 0;
          piVar4[1] = 0;
          piVar7 = piVar4;
        }
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          uVar2 = piVar4[1];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar6 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar6 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar6 = iVar1;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        *piVar4 = (int)DAT_00b7117c;
        piVar4[1] = *(int *)((int)DAT_00b7117c + 4);
        *(int **)((int)DAT_00b7117c + 4) = piVar7;
        DAT_00b7117c = piVar4;
        piVar7[2] = param_1;
        piVar7[3] = iVar3 + param_2;
        B71180_StoreMinNonnegDelta();
        return;
      }
      MasterSoundEffects_PlayNamed();
      FrameScript_SignalEventArgs(0x180,&DAT_00835154,param_1 + 1);
    }
  }
  return;
}


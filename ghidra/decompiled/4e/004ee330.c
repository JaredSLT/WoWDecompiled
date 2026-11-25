
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Player_C_FireMinimapPing(int *param_1,float *param_2)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  undefined8 uVar8;
  char local_38 [4];
  char local_34 [2];
  char local_32;
  undefined4 local_31 [6];
  float local_18;
  float local_14;
  undefined1 local_10 [4];
  float local_c;
  int *local_8;
  
  TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup();
  if (piVar1 == (int *)0x0) {
    return;
  }
  _DAT_00bc787c = *param_2;
  _DAT_00bc7880 = param_2[1];
  local_38[0] = s_player_00847894[0];
  local_38[1] = s_player_00847894[1];
  local_38[2] = s_player_00847894[2];
  local_38[3] = s_player_00847894[3];
  local_34[0] = s_player_00847894[4];
  local_34[1] = s_player_00847894[5];
  local_32 = s_player_00847894[6];
  puVar5 = local_31;
  local_8 = piVar1;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar4 = *param_1;
  *(undefined1 *)puVar5 = 0;
  if ((iVar4 != *(int *)piVar1[2]) || (param_1[1] != ((int *)piVar1[2])[1])) {
    uVar6 = 0;
    iVar4 = PartyFrame_CountOccupiedSlots();
    if (iVar4 != 0) {
      do {
        uVar8 = thunk_PartyFrame_GuidPairAtIndex();
        if ((*param_1 == (int)uVar8) && (param_1[1] == (int)((ulonglong)uVar8 >> 0x20)))
        goto LAB_004ee420;
        uVar6 = uVar6 + 1;
        uVar2 = PartyFrame_CountOccupiedSlots();
      } while (uVar6 < uVar2);
    }
    uVar6 = 0;
    if (DAT_00b713e0 != 0) {
      do {
        uVar8 = Raid_GuidByIndex();
        if ((*param_1 == (int)uVar8) && (param_1[1] == (int)((ulonglong)uVar8 >> 0x20)))
        goto LAB_004ee420;
        uVar6 = uVar6 + 1;
      } while (uVar6 < DAT_00b713e0);
    }
  }
LAB_004ee42e:
  pfVar3 = (float *)(**(code **)(*local_8 + 0x14))(local_10);
  local_18 = *pfVar3;
  local_14 = pfVar3[1];
  local_c = *param_2 - local_18;
  local_8 = (int *)(param_2[1] - local_14);
  fVar7 = (float10)zoom_to_scale();
  fVar7 = (float10)_DAT_007ff9d8 / (fVar7 + fVar7);
  local_8 = (int *)(float)(fVar7 * (float10)(float)local_8);
  FrameScript_SignalEventArgs(0x165,s__s_f_f_0084c7a8,local_38,(double)-(float)local_8,
               (double)((float10)local_c * fVar7));
  return;
LAB_004ee420:
  SStr_PrintfVaStack();
  goto LAB_004ee42e;
}


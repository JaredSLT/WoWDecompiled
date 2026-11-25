
void __fastcall Unit_C_PlayDueEmote(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(param_1 + 0xc24);
  if (*(int *)(param_1 + 0xc24) != -1) {
    uVar4 = 0;
    do {
      if (*piVar1 != 0) break;
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 2;
    } while (uVar4 < 4);
    if (uVar4 != 4) {
      uVar2 = thunk_ServerLink_TruncTickOrTsc();
      if (uVar2 < *(uint *)(param_1 + 0xc20 + uVar4 * 8)) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0xc24 + uVar4 * 8);
      if ((iVar3 < 0) || (DAT_00c0dde0 < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0dddc + iVar3 * 4);
      }
      Unit_C_PlayAnimIdOrStorePending(*(undefined4 *)(iVar3 + 8));
      *(undefined4 *)(param_1 + 0xc24 + uVar4 * 8) = 0;
      if ((uVar4 < 3) && (*(int *)(param_1 + 0xc2c + uVar4 * 8) != 0)) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        SegmentCount_Splat3(0);
        local_10 = 0;
        local_28 = 0;
        local_c = 0;
        local_24 = 0;
        local_8 = 0;
        local_20 = 0;
        local_1c = 0;
        M2Model_FillSequenceInfo(*(undefined4 *)(iVar3 + 8),0,local_4c);
        iVar3 = thunk_ServerLink_TruncTickOrTsc();
        *(int *)(param_1 + 0xc28 + uVar4 * 8) =
             *(int *)(param_1 + 0xc28 + uVar4 * 8) + iVar3 + 500 + local_48;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0xc24) = 0xffffffff;
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) | 0x8000;
  }
  return;
}


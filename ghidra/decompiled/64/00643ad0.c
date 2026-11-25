
/* re-view.md: introduced as the function */

void __fastcall GameTime_AdvanceMinuteMod5a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = GameTime_SecondsFromMinSec();
  iVar1 = (iVar1 + 1) % 0x5a0;
  GameTime_StoreMinSecFromSeconds(iVar1);
  if (iVar1 == 0) {
    GameTime_RewriteBiasedFields(1,0);
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  InvokeChainAtMaskedSlot(iVar1);
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(float *)(param_1 + 0x3c) = (float)iVar1 + *(float *)(param_1 + 0x30);
  return;
}


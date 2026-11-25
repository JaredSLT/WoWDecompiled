
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FmodSound_ArmVolumeFadeOrStop(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0x30) != -1) && (*(int *)(param_1 + 0x34) != 0)) &&
     (_DAT_00801620 <= param_2)) {
    iVar1 = FmodSound_QuantizeVolumeToByte();
    *(int *)(param_1 + 0x44) = iVar1;
    *(float *)(param_1 + 0x48) = (float)iVar1 / (param_2 * _DAT_00801448);
    uVar2 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    FmodSound_LinkVolumeFadeList();
    return 1;
  }
  FmodSound_StopStreamChannelUnlink();
  return 0;
}


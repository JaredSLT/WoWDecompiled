
void __thiscall GameObject_C_PlayAnimSoundSlot(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_5;
  
  if ((((param_2 != -1) &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 8), -1 < iVar1)) &&
      (iVar1 <= DAT_00c0dcf0)) && (iVar1 = *(int *)(DAT_00c0dcec + iVar1 * 4), iVar1 != 0)) {
    cVar2 = SoundDef_StoreBit9At7c();
    if (cVar2 != '\0') {
      local_5 = (char)((uint)param_1 >> 0x18);
      if (local_5 == '\0') {
        SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
        return;
      }
      iVar3 = FSOUND_ListenerPos_DwordAtUnpackedSlot();
      if (iVar3 != *(int *)(iVar1 + 8 + param_2 * 4)) {
        FmodSound_FadeE04AndClearField18();
        uVar4 = FSOUND_ListenerPos_StoreFiniteAndPackId(0);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
      }
    }
  }
  return;
}


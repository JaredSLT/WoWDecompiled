
void __fastcall Unit_StoreListenerIdCbcOrFadeE04(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_10 [12];
  
  iVar1 = Unit_C_ActiveSoundRow();
  if ((((0 < *(int *)(param_1[0x44] + 0x40)) && ((*(uint *)(param_1[0x44] + 0x224) >> 5 & 1) == 0))
      && (iVar1 != 0)) && ((*(int *)(iVar1 + 0x5c) != 0 && (param_1[0x32f] == 0)))) {
    puVar2 = local_10;
    (**(code **)(*param_1 + 0x14))(puVar2,1);
    iVar1 = FSOUND_ListenerPos_StoreFiniteAndPackId(puVar2);
    param_1[0x32f] = iVar1;
    return;
  }
  FmodSound_FadeE04AndClearFieldCbc();
  return;
}


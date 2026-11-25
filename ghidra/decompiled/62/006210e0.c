
void __fastcall CEffect_DecRefAt84(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x84);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    EffectObj_ReleaseModelLightSoundBolt();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}


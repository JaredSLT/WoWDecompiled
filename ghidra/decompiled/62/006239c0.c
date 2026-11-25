
void Unit_C_Opcode278AiSound(void)

{
  char cVar1;
  
  cVar1 = SoundVolume_StartAiDesc();
  if (cVar1 != '\0') {
    FmodSound_StopFreelistIfNonzero();
  }
  return;
}



void __fastcall FSOUND_ListenerPos_WriteFromV44IfSlot(int *param_1)

{
  undefined1 local_10 [12];
  
  if (param_1[6] != 0) {
    (**(code **)(*param_1 + 0x44))(local_10);
    FSOUND_ListenerPos_WriteIfFiniteChanged();
  }
  return;
}


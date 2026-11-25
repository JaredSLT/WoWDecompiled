
uint __thiscall FSOUND_ListenerPos_FirstFartherSlot(int param_1,float *param_2)

{
  uint uVar1;
  float *pfVar2;
  
  FSOUND_ListenerPos_ToWowAxes();
  uVar1 = 0;
  pfVar2 = (float *)(param_1 + 8);
  do {
    if (*(char *)(param_1 + 0xc00 + uVar1) != '\0') {
      if ((*param_2 - 0.0) * (*param_2 - 0.0) +
          (param_2[1] - 0.0) * (param_2[1] - 0.0) + (param_2[2] - 0.0) * (param_2[2] - 0.0) <
          (pfVar2[-2] - 0.0) * (pfVar2[-2] - 0.0) +
          (pfVar2[-1] - 0.0) * (pfVar2[-1] - 0.0) + (*pfVar2 - 0.0) * (*pfVar2 - 0.0)) {
        return uVar1;
      }
    }
    uVar1 = uVar1 + 1;
    pfVar2 = pfVar2 + 3;
  } while (uVar1 < 0x100);
  return 0xffffffff;
}


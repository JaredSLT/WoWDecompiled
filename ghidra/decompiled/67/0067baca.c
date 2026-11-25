
void __fastcall Weather_ZeroSlotsAfterFree(undefined4 *param_1)

{
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (in_ZF) {
    Weather_FreeParticles();
    param_1[1] = unaff_EBX;
    *param_1 = unaff_EBX;
    param_1[2] = unaff_EBX;
    param_1[4] = unaff_EBX;
    param_1[3] = unaff_EBX;
    param_1[5] = unaff_EBX;
    param_1[8] = 0xffffffff;
  }
  return;
}


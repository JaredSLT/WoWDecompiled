
void CGNamePlateFrame_DestroyAll(void)

{
  undefined4 *puVar1;
  
  CMissile_DeleteHolder();
  while ((puVar1 = DAT_00c4d920, ((uint)DAT_00c4d920 & 1) == 0 &&
         (DAT_00c4d920 != (undefined4 *)0x0))) {
    (**(code **)*DAT_00c4d920)(0);
    SMem3_FreeLockedAlways1(puVar1,s___AVCGNamePlateFrame___00860f44,0xfffffffe,0);
  }
  DAT_00c4d908 = 0;
  DAT_00c4d90c = 0;
  return;
}


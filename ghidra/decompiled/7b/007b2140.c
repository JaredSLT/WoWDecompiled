
void __thiscall Ramp_StoreLerpSumAt8IfCallback(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  iVar1 = param_2;
  iVar2 = (*DAT_00cf5758)(DAT_00cf5750);
  if (iVar2 != 0) {
    param_2 = 0;
    RampBytes_LerpOrCintrin2(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(param_1 + 0x1a8),&param_2,local_14,
                 local_10,&local_8);
    *(float *)(iVar1 + 8) = local_8 + local_c;
  }
  return;
}



void D3DXMatrixScaling_DAT_008189f8(ulonglong *param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  
  uVar1 = DAT_008189f8;
  FastExitMediaState();
  *param_1 = (ulonglong)param_2;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[2] = (ulonglong)param_3 << 0x20;
  param_1[5] = (ulonglong)param_4;
  param_1[7] = uVar1;
  FastExitMediaState();
  return;
}


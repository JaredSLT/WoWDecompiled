
void __fastcall CrashReport_WriteTimeLine(code *param_1,undefined4 param_2,undefined2 *param_3)

{
  ushort uVar1;
  bool bVar2;
  
  uVar1 = param_3[4];
  bVar2 = uVar1 < 0xc;
  if (uVar1 < 0xd) {
    if (uVar1 == 0) {
      uVar1 = 0xc;
    }
  }
  else {
    uVar1 = uVar1 - 0xc;
  }
  (*param_1)(param_2,s___10s_3s__2d___4d__2d__02d__02d__008672d8,s_Time__00867304,
             s___AUWNDREC___00867158 + (uint)(ushort)param_3[1] * 4 + 0xc,param_3[3],*param_3,uVar1,
             param_3[5],param_3[6],param_3[7],(int)(char)((-bVar2 & 0xf1U) + 0x50));
  return;
}


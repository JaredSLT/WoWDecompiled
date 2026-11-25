
void __fastcall CGxDevice_FormatLogAndAppend(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_804 [2048];
  
  if (DAT_00c0ef80 != 0) {
    Crt_vsnprintf(local_804,0x800,param_1,param_2);
    if (DAT_00c0ef7c < 0x200000) {
      thunk_StormLog_VPrintStampAndFlush(DAT_00c0ef80,local_804);
      uVar2 = 0xffffffff;
      pcVar3 = local_804;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      DAT_00c0ef7c = DAT_00c0ef7c + (~uVar2 - 1);
    }
    RetOnly_232(s_CGxDevice__Log_____s_0085af0c,local_804);
  }
  return;
}



void SFile_OutputDebugStringA(undefined4 param_1)

{
  CHAR local_1004 [4076];
  undefined4 uStackY_18;
  CHAR *pCStackY_14;
  undefined4 uStackY_10;
  undefined4 uStackY_c;
  
  Crt_chkstk_Probe();
  uStackY_c = param_1;
  pCStackY_14 = local_1004;
  uStackY_10 = 0x1000;
  uStackY_18 = 0x667466;
  Crt_vsnprintf();
  uStackY_c = 0x667476;
  OutputDebugStringA(local_1004);
  return;
}


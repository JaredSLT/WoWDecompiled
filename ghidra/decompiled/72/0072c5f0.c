
void SStr_PrintfVaStack_2(undefined4 param_1)

{
  CHAR local_404 [1024];
  
  SStr_PrintfVaStack(local_404,0x400,param_1,&stack0x00000008);
  OutputDebugStringA(local_404);
  return;
}


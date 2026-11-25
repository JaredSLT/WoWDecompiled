
bool __fastcall
Bz_BuffToBuffDecompressOk(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = BZ2_bzBuffToBuffDecompress(param_1,param_2,param_3,param_4,0,0);
  return iVar1 == 0;
}


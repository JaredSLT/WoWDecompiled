
int __thiscall MipChain_BlockSize(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = MipChain_CountLevels();
  iVar2 = Blp_SumIndexBytesOverCount(param_2,param_1);
  return iVar2 + iVar1 * 4;
}


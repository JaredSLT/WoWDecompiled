
bool Unicows_CompareStringEqual(PCNZCH param_1,PCNZCH param_2)

{
  int iVar1;
  
  iVar1 = CompareStringA(0x409,1,param_1,-1,param_2,-1);
  return iVar1 == 2;
}


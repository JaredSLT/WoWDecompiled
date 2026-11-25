
int __fastcall NameFilter_SpaceDelimCap0x18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_10 [4];
  uint local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 0x20;
  local_6 = 0;
  iVar1 = NameFilter_WalkWideReturnCode(param_2,&local_c,local_10,1,1,0);
  if ((iVar1 == 0xd) && (0x18 < local_c)) {
    iVar1 = 2;
  }
  return iVar1;
}


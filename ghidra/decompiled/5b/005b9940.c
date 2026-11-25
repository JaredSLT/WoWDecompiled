
undefined4 __thiscall Grunt_ReadU32OrStoreTick(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU32_ApplyValues(&param_2);
  if (*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) {
    return 1;
  }
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  return 2;
}


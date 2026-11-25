
undefined4 __thiscall Grunt_DispatchResult(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  cVar1 = Grunt_LinkHasBytesLeft();
  if (cVar1 == '\0') {
    return 0;
  }
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ == '\0') {
    cVar1 = Grunt_LinkHasBytesLeft();
    if (cVar1 == '\0') {
      return 0;
    }
    CDataStore_ReadSpan(&local_8,0x14);
    CDataStore_ReadU32_ApplyValues(&local_c);
    if (*(uint *)(iVar3 + 0x10) < *(uint *)(iVar3 + 0x14)) {
      return 1;
    }
    iVar3 = Sha1_CompareArgToDigest20(local_8,0x14);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = local_c;
      CritSec_StoreDword80(6);
      (**(code **)(**(int **)(param_1 + 0x198) + 0x28))(0,param_1 + 0xa4,0x28);
      return 2;
    }
    CritSec_StoreDword80(2);
    bVar2 = 0xb;
  }
  else {
    if (*(uint *)(iVar3 + 0x10) < *(uint *)(iVar3 + 0x14)) {
      return 1;
    }
    if (param_2._3_1_ == '\n') {
      return 2;
    }
    CritSec_StoreDword80(2);
    bVar2 = param_2._3_1_;
    if (0xf < param_2._3_1_) {
      RetOnly_428(0x10000,10,s_Unknown_grunt_result__d____d_0085e9c0,param_2._3_1_,0x53c);
      bVar2 = 0xff;
      param_2 = CONCAT13(0xff,(undefined3)param_2);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x198) + 0x28))(bVar2,0,0);
  return 2;
}


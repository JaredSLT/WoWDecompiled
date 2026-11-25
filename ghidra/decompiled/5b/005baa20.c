
undefined4 __thiscall ClientLink_HandleLogonProof(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  iVar4 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  TheByteReader(&local_7);
  if (local_7 != '\0') {
    return 1;
  }
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ == '\0') {
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') {
      return 0;
    }
    CDataStore_ReadSpan(&local_18,0x20);
    TheByteReader(&local_5);
    uVar1 = local_5;
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') {
      return 0;
    }
    CDataStore_ReadSpan(&local_20,uVar1);
    TheByteReader(&local_6);
    uVar1 = local_6;
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') {
      return 0;
    }
    CDataStore_ReadSpan(&local_24,uVar1);
    CDataStore_ReadSpan(&local_1c,0x20);
    CDataStore_ReadSpan(&local_28,0x10);
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') {
      return 0;
    }
    TheByteReader(&local_14);
    local_10 = 0;
    local_c = 0;
    if ((char)local_14 != '\0') {
      cVar2 = Grunt_LinkHasBytesLeft();
      if (cVar2 == '\0') {
        return 0;
      }
      CDataStore_ReadU32_ApplyValues(&local_10);
      CDataStore_ReadSpan(&local_c,0x10);
    }
    if (*(uint *)(iVar4 + 0x10) < *(uint *)(iVar4 + 0x14)) {
      return 1;
    }
    puVar5 = local_18;
    puVar6 = (undefined4 *)(param_1 + 0x1dc);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar4 = Grunt_Sha1InterleaveCheckResult(local_24,local_6,local_20,local_5,local_1c,0x20,local_18,0x20,&DAT_00c2a428
                        );
    if (iVar4 == 0) {
      CritSec_StoreDword80(4);
      (**(code **)(**(int **)(param_1 + 0x198) + 0x18))(local_14,local_10,local_c);
      (**(code **)(**(int **)(param_1 + 0x198) + 0x14))(local_28);
      return 2;
    }
    CritSec_StoreDword80(2);
    bVar3 = 5;
  }
  else {
    if (*(uint *)(iVar4 + 0x10) < *(uint *)(iVar4 + 0x14)) {
      return 1;
    }
    CritSec_StoreDword80(2);
    bVar3 = param_2._3_1_;
    if (0xf < param_2._3_1_) {
      RetOnly_428(0x10000,10,s_Unknown_grunt_result__d____d_0085e9c0,param_2._3_1_,0x500);
      bVar3 = 0xff;
      param_2 = CONCAT13(0xff,(undefined3)param_2);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x198) + 0x28))(bVar3,0,0);
  return 2;
}


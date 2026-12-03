
void __fastcall LFG_SendQueryDwordsAndString(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  bVar1 = false;
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + uVar2) != *(int *)((int)&DAT_00bc70a0 + uVar2)) {
      *(int *)((int)&DAT_00bc70a0 + uVar2) = *(int *)(param_1 + uVar2);
      bVar1 = true;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  if ((param_2 == 0) || (iVar3 = SStr_CmpN(param_2,&DAT_00bc6e98,0x7fffffff), iVar3 == 0)) {
    if (!bVar1) {
      return;
    }
  }
  else {
    SStr_CopyCapped(&DAT_00bc6e98,param_2,0x80);
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x200);
  uVar2 = 0;
  do {
    CDataStore_AppendU32(*(undefined4 *)((int)&DAT_00bc70a0 + uVar2));
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  Store_Store_AppendBytesOrInvalidParam(&DAT_00bc6e98);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}


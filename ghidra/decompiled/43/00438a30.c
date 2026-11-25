
int __fastcall OsTcp_BindListen(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = Ordinal_23(2,1,0);
  if (iVar2 == -1) {
    OsNet_LogWsaError(&DAT_008349cc,PTR_s_Socket_failed_00834828);
    return -1;
  }
  local_8 = 1;
  Ordinal_12(iVar2,0x8004667e,&local_8);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  uVar1 = Ordinal_9(param_1);
  local_18 = CONCAT22(uVar1,2);
  iVar3 = Ordinal_2(iVar2,&local_18,0x10);
  if (iVar3 == 0) {
    iVar3 = Ordinal_13(iVar2,0xfa);
    if (iVar3 == 0) {
      return iVar2;
    }
    puVar4 = &DAT_008349cc;
    puVar5 = PTR_s_Listen_failed_00834824;
  }
  else {
    puVar4 = &DAT_00834970;
    puVar5 = PTR_s_Bind_failed_00834820;
  }
  OsNet_LogWsaError(puVar4,puVar5);
  Ordinal_3(iVar2);
  return -1;
}


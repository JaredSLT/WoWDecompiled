
void OsNet_BindUdpPortRange(int param_1,int param_2,ushort param_3,code *param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = Ordinal_23(2,2,0x11);
  if (iVar2 == -1) {
    puVar5 = &DAT_008349dc;
    puVar6 = PTR_s_Socket_failed_00834828;
  }
  else {
    local_8 = 1;
    Ordinal_12(iVar2,0x8004667e,&local_8);
    local_c = 1;
    Ordinal_21(iVar2,0xffff,0x20,&local_c,4);
    puVar4 = local_30;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if (param_3 < (ushort)param_2) {
LAB_0043c0f0:
      puVar5 = &DAT_008349cc;
      puVar6 = PTR_s_Bind_failed_00834820;
    }
    else {
      do {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 2;
        uVar1 = Ordinal_9(param_2);
        local_20 = CONCAT22(uVar1,(undefined2)local_20);
        if (param_1 == 0) {
          local_1c = 0;
        }
        else {
          local_1c = *(undefined4 *)(param_1 + 4);
        }
        iVar3 = Ordinal_2(iVar2,&local_20,0x10);
        if (iVar3 == 0) {
          if ((ushort)param_2 <= param_3) {
            OsNet_OpenUdpConn(iVar2,param_4,param_5,local_30);
            SetEvent(*(HANDLE *)(local_10 + 0x1c));
            return;
          }
          goto LAB_0043c0f0;
        }
        param_2 = param_2 + 1;
      } while ((ushort)param_2 <= param_3);
      puVar5 = &DAT_008349cc;
      puVar6 = PTR_s_Bind_failed_00834820;
    }
  }
  OsNet_LogWsaError(puVar5,puVar6);
  if (param_4 != (code *)0x0) {
    puVar4 = local_30;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_20 = CONCAT22(local_20._2_2_,2);
    if (param_1 == 0) {
      local_1c = 0;
    }
    else {
      local_1c = *(undefined4 *)(param_1 + 4);
    }
    (*param_4)(0,local_30,3,param_5,0,0,&param_3);
  }
  return;
}


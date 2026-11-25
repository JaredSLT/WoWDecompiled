
void LoopbackTcp_BindListenAccept(void)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar4 = Ordinal_23(2,1,0);
  if (iVar4 == -1) {
    Socket_ReportWSAError();
    return;
  }
  iVar5 = _rand();
  iVar5 = iVar5 % 10000 + -0x63c0;
  do {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_1c = 2;
    uVar3 = Ordinal_9(iVar5);
    local_1c = CONCAT22(uVar3,(undefined2)local_1c);
    local_18 = Ordinal_10(s_127_0_0_1_0085ea98);
    iVar6 = Ordinal_2(iVar4,&local_1c,0x10);
    if (iVar6 != -1) {
      iVar6 = Ordinal_13(iVar4,1);
      if (iVar6 != -1) {
        iVar6 = Ordinal_23(2,1,0);
        local_8[1] = iVar6;
        if (iVar6 == -1) {
          Socket_ReportWSAError();
          return;
        }
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_1c = 2;
        uVar3 = Ordinal_9(iVar5);
        local_1c = CONCAT22(uVar3,(undefined2)local_1c);
        local_18 = Ordinal_10(s_127_0_0_1_0085ea98);
        piVar2 = local_8;
        iVar5 = Ordinal_4(local_8[1],&local_1c,0x10);
        if (iVar5 == -1) {
          Socket_ReportWSAError();
          return;
        }
        piVar1 = local_8 + 1;
        local_8 = (int *)0x1;
        Ordinal_12(*piVar1,0x8004667e,&local_8);
        local_c = 0x10;
        iVar5 = Ordinal_1(iVar4,local_2c,&local_c);
        *piVar2 = iVar5;
        if (iVar5 == -1) {
          Socket_ReportWSAError();
          return;
        }
        local_8 = (int *)0x1;
        Ordinal_12(iVar5,0x8004667e,&local_8);
        Ordinal_3(iVar4);
        return;
      }
      Ordinal_3(iVar4);
      iVar4 = Ordinal_23(2,1,0);
      if (iVar4 == -1) {
        Socket_ReportWSAError();
        return;
      }
    }
    iVar5 = iVar5 + 1;
    if (64999 < (ushort)iVar5) {
      Socket_ReportWSAError();
      return;
    }
  } while( true );
}


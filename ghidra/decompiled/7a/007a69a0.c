
undefined4 Wininet_ReadResponseBody(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 unaff_ESI;
  undefined1 **ppuVar4;
  undefined1 local_4134 [16384];
  undefined1 local_134 [248];
  undefined4 uStackY_3c;
  undefined4 uStackY_38;
  undefined1 *local_34 [7];
  
  Crt_chkstk_Probe();
  if (*(int *)(param_1 + 0x28) == 0) {
    local_34[4] = *(undefined1 **)(param_1 + 8);
    local_34[6] = local_134;
    local_34[5] = (undefined1 *)0x1;
    local_34[3] = (undefined1 *)0x7a69df;
    HttpQueryInfoA();
    uStackY_38 = *(undefined4 *)(param_1 + 8);
    local_34[3] = (undefined1 *)0x0;
    local_34[2] = &stack0xfffffff8;
    local_34[1] = &stack0xfffffff4;
    local_34[0] = (undefined1 *)0x20000013;
    uStackY_3c = 0x7a69fb;
    iVar2 = HttpQueryInfoA();
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = unaff_ESI;
    }
    uVar1 = *(uint *)(param_1 + 0x24);
    if ((uVar1 < 200) || (299 < uVar1)) {
      if (uVar1 == 0x194) {
        *(undefined4 *)(param_1 + 0x2c) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 1;
      }
    }
    else {
      do {
        ppuVar4 = local_34;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *ppuVar4 = (undefined1 *)0x0;
          ppuVar4 = ppuVar4 + 1;
        }
        local_34[5] = local_4134;
        local_34[0] = (undefined1 *)0x28;
        local_34[6] = (undefined1 *)0x4000;
        local_34[4] = (undefined1 *)0x7a6a63;
        iVar2 = InternetReadFileExA();
        if (iVar2 == 0) {
          DVar3 = GetLastError();
          if (DVar3 != 0x3e5) {
            InternetCloseHandle();
            return 0;
          }
          local_34[6] = (undefined1 *)0x7a6a7c;
          WaitForSingleObject(*(HANDLE *)(param_1 + 0x14),0xffffffff);
        }
        if ((local_34[6] == (undefined1 *)0x0) || (*(char *)(param_1 + 0x20) == '\x01')) {
          *(undefined1 *)(param_1 + 0x20) = 1;
        }
        else {
          local_34[6] = (undefined1 *)0x7a6a91;
          WaitForSingleObject(*(HANDLE *)(param_1 + 0x18),0xffffffff);
        }
        if (*(code **)(param_1 + 0x30) != (code *)0x0) {
          local_34[5] = (undefined1 *)0x7a6ab1;
          (**(code **)(param_1 + 0x30))();
        }
      } while (*(char *)(param_1 + 0x20) == '\0');
    }
  }
  else if (*(int *)(param_1 + 0x28) == 0x2ee2) {
    *(undefined4 *)(param_1 + 0x2c) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  InternetCloseHandle();
  return 0;
}


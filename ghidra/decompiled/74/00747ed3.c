
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int Crt_LCMapStringA_Alt(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x1c) = 0x220;
    *(undefined4 *)(iVar2 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar1 = PTR_FUN_008824c0;
    puVar4 = (undefined1 *)(iVar2 + -0x24);
    *(undefined4 *)(iVar2 + -0x24) = 0x747f04;
    iVar2 = (*(code *)puVar1)();
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x747f20;
      iVar2 = LCMapStringA(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x2c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = 1;
        *(undefined4 *)(puVar5 + -4) = 0x747f3e;
        Crt_chkstk_Probe();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
        *(undefined1 **)(unaff_EBP + -0x24) = puVar5;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (puVar5 != (undefined1 *)0x0) {
          *(int *)(puVar5 + -4) = iVar2;
          *(undefined1 **)(puVar5 + -8) = puVar5;
          *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
          *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x1c);
          *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
          *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
          puVar6 = puVar5 + -0x1c;
          *(undefined4 *)(puVar5 + -0x1c) = 0x747f76;
          iVar3 = LCMapStringA(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                               *(LPCSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                               *(LPSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
          if (iVar3 != 0) {
            if ((*(byte *)(unaff_EBP + 0xd) & 4) != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              if (iVar3 != 0) {
                if (iVar2 <= iVar3) {
                  iVar3 = iVar2;
                }
                *(int *)(puVar6 + -4) = iVar3;
                *(undefined1 **)(puVar6 + -8) = puVar5;
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x18);
                *(undefined4 *)(puVar6 + -0x10) = 0x747f97;
                _strncpy(*(char **)(puVar6 + -0xc),*(char **)(puVar6 + -8),*(size_t *)(puVar6 + -4))
                ;
              }
              goto LAB_00747fc4;
            }
            if (*(int *)(unaff_EBP + 0x1c) == 0) {
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
            }
            else {
              *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            }
            *(int *)(puVar6 + -0xc) = iVar2;
            *(undefined1 **)(puVar6 + -0x10) = puVar5;
            *(undefined4 *)(puVar6 + -0x14) = 1;
            *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
            puVar1 = PTR_FUN_008824b0;
            *(undefined4 *)(puVar6 + -0x1c) = 0x747fb8;
            iVar2 = (*(code *)puVar1)();
            if (iVar2 != 0) goto LAB_00747fc4;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_00747fc4:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}


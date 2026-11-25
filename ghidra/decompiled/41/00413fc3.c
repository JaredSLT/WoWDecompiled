
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 Crt_GetStringTypeW_AnsiFallback(void)

{
  short *psVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_EBP;
  
  iVar4 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar6 = *(undefined4 *)(unaff_EBP + -0x28);
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    *(undefined4 *)(iVar4 + -4) = 0;
    *(undefined4 *)(iVar4 + -8) = 0;
    *(undefined4 *)(iVar4 + -0xc) = uVar6;
    *(undefined4 *)(iVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(iVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(iVar4 + -0x1c) = 0x220;
    *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(unaff_EBP + 0x18);
    puVar3 = PTR_FUN_008824c0;
    puVar7 = (undefined1 *)(iVar4 + -0x24);
    *(undefined4 *)(iVar4 + -0x24) = 0x413ff5;
    iVar4 = (*(code *)puVar3)();
    if (iVar4 != 0) {
      *(undefined4 *)(unaff_EBP + -4) = 1;
      *(undefined4 *)(puVar7 + -4) = 0x414012;
      Crt_chkstk_Probe();
      *(undefined1 **)(unaff_EBP + -0x18) = puVar7;
      *(undefined1 **)(unaff_EBP + -0x24) = puVar7;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (puVar7 != (undefined1 *)0x0) {
        iVar4 = *(int *)(unaff_EBP + 0x1c);
        if (*(int *)(unaff_EBP + 0x1c) == 0) {
          iVar4 = DAT_00883b08;
        }
        iVar2 = *(int *)(unaff_EBP + 0x10) * 2;
        psVar1 = (short *)(puVar7 + iVar2);
        *psVar1 = -1;
        psVar1[-1] = -1;
        *(undefined1 **)(puVar7 + -4) = puVar7;
        *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + 8);
        *(int *)(puVar7 + -0x14) = iVar4;
        puVar8 = puVar7 + -0x18;
        *(undefined4 *)(puVar7 + -0x18) = 0x414060;
        BVar5 = GetStringTypeA(*(LCID *)(puVar7 + -0x14),*(DWORD *)(puVar7 + -0x10),
                               *(LPCSTR *)(puVar7 + -0xc),*(int *)(puVar7 + -8),
                               *(LPWORD *)(puVar7 + -4));
        *(BOOL *)(unaff_EBP + -0x20) = BVar5;
        if ((psVar1[-1] != -1) && (*psVar1 == -1)) {
          *(int *)(puVar8 + -4) = iVar2;
          *(undefined1 **)(puVar8 + -8) = puVar7;
          *(undefined4 *)(puVar8 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
          *(undefined4 *)(puVar8 + -0x10) = 0x41407c;
          Crt_Memmove_Alt();
          uVar6 = *(undefined4 *)(unaff_EBP + -0x20);
          goto LAB_00414086;
        }
      }
    }
  }
  uVar6 = 0;
LAB_00414086:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return uVar6;
}


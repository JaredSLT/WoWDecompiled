
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 Crt_CompareStringA_WidePath(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar5 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar1 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar5;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar1;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar2 = PTR_FUN_008824b0;
    puVar6 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x4151cb;
    iVar3 = (*(code *)puVar2)();
    if (iVar3 != 0) {
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar6 + -0x14) = 9;
      *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar7 = puVar6 + -0x1c;
      *(undefined4 *)(puVar6 + -0x1c) = 0x4151de;
      iVar3 = (*(code *)puVar2)();
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar1;
        *(undefined4 *)(puVar7 + -4) = 0x4151f7;
        Crt_chkstk_Probe();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar7;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar7;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (puVar7 != (undefined1 *)0x0) {
          *(int *)(puVar7 + -4) = iVar3;
          *(undefined1 **)(puVar7 + -8) = puVar7;
          *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar7 + -0x14) = 1;
          *(undefined4 *)(puVar7 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
          puVar2 = PTR_FUN_008824b0;
          puVar8 = puVar7 + -0x1c;
          *(undefined4 *)(puVar7 + -0x1c) = 0x41522e;
          iVar4 = (*(code *)puVar2)();
          if (iVar4 != 0) {
            *(int *)(puVar8 + -4) = iVar3;
            *(undefined1 **)(puVar8 + -8) = puVar7;
            *(undefined4 *)(puVar8 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar8 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar8 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar8 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar2 = PTR_FUN_00882454;
            *(undefined4 *)(puVar8 + -0x1c) = 0x415246;
            uVar5 = (*(code *)puVar2)();
            goto LAB_0041524a;
          }
        }
      }
    }
  }
  uVar5 = 0;
LAB_0041524a:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return uVar5;
}


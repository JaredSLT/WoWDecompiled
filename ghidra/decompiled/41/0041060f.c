
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int Crt_LCMapStringA_WidePath(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = uVar1;
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = 1;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar2 = PTR_FUN_008824b0;
    puVar5 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x410638;
    iVar3 = (*(code *)puVar2)();
    if (iVar3 != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -0xc) = uVar1;
      *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar2 = PTR_FUN_008824a8;
      puVar6 = puVar5 + -0x1c;
      *(undefined4 *)(puVar5 + -0x1c) = 0x41064e;
      iVar3 = (*(code *)puVar2)();
      *(int *)(unaff_EBP + -0x28) = iVar3;
      if (iVar3 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar6 + -4) = 0x4106b1;
          Crt_chkstk_Probe();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar6;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar6;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar6 != (undefined1 *)0x0) {
            *(int *)(puVar6 + -4) = iVar3;
            *(undefined1 **)(puVar6 + -8) = puVar6;
            *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar6 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar2 = PTR_FUN_008824a8;
            puVar7 = puVar6 + -0x1c;
            *(undefined4 *)(puVar6 + -0x1c) = 0x4106e9;
            iVar4 = (*(code *)puVar2)();
            if (iVar4 != 0) {
              iVar4 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar7 + -4) = 0;
              *(undefined4 *)(puVar7 + -8) = 0;
              if (iVar4 == 0) {
                *(undefined4 *)(puVar7 + -0xc) = 0;
                *(undefined4 *)(puVar7 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar7 + -0x14) = iVar3;
              *(undefined1 **)(puVar7 + -0x18) = puVar6;
              *(undefined4 *)(puVar7 + -0x1c) = 0x220;
              *(undefined4 *)(puVar7 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              puVar2 = PTR_FUN_008824c0;
              *(undefined4 *)(puVar7 + -0x24) = 0x41070e;
              iVar3 = (*(code *)puVar2)();
              iVar4 = iVar3;
              goto joined_r0x00410712;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_0041068b;
          if (iVar3 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar6 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar6 + -0xc) = uVar1;
            *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar6 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar2 = PTR_FUN_008824a8;
            *(undefined4 *)(puVar6 + -0x1c) = 0x410681;
            iVar4 = (*(code *)puVar2)();
joined_r0x00410712:
            if (iVar4 != 0) goto LAB_0041068b;
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_0041068b:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar3;
}


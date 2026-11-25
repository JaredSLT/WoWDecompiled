
void __fastcall Sbox258_CopyThenXorSpan(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char *extraout_ECX_02;
  char *extraout_ECX_03;
  char *extraout_EDX;
  char *extraout_EDX_00;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  if (param_3 != param_4) {
    puVar9 = param_4;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *param_3;
      param_3 = param_3 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = *(undefined2 *)param_3;
  }
  param_3._3_1_ = *(byte *)(param_4 + 0x40);
  bVar5 = *(byte *)((int)param_4 + 0x101);
  uVar7 = 0;
  uVar8 = uVar7;
  if ((param_2 & 0xfffffffc) != 0) {
    do {
      bVar5 = bVar5 + *(char *)((uint)(byte)(param_3._3_1_ + 1) + (int)param_4);
      SwapTwoBytes();
      uVar1 = *(undefined1 *)
               ((uint)(byte)(*(char *)((uint)bVar5 + (int)param_4) + *extraout_ECX) + (int)param_4);
      bVar5 = bVar5 + *(char *)((uint)(byte)(param_3._3_1_ + 2) + (int)param_4);
      SwapTwoBytes();
      uVar2 = *(undefined1 *)
               ((uint)(byte)(*(char *)((uint)bVar5 + (int)param_4) + *extraout_ECX_00) +
               (int)param_4);
      cVar3 = *(char *)((uint)(byte)(param_3._3_1_ + 3) + (int)param_4);
      SwapTwoBytes();
      uVar4 = *(undefined1 *)((uint)(byte)(*extraout_EDX + *extraout_ECX_01) + (int)param_4);
      param_3._3_1_ = param_3._3_1_ + 4;
      bVar5 = bVar5 + cVar3 + *(char *)((uint)param_3._3_1_ + (int)param_4);
      SwapTwoBytes();
      uVar7 = uVar8 + 4;
      *(uint *)(uVar8 + param_1) =
           *(uint *)(uVar8 + param_1) ^
           CONCAT13(*(undefined1 *)
                     ((uint)(byte)(*extraout_EDX_00 + *extraout_ECX_02) + (int)param_4),
                    CONCAT12(uVar4,CONCAT11(uVar2,uVar1)));
      uVar8 = uVar7;
    } while (uVar7 < (param_2 & 0xfffffffc));
  }
  for (; uVar7 < param_2; uVar7 = uVar7 + 1) {
    param_3._3_1_ = param_3._3_1_ + 1;
    bVar5 = bVar5 + *(char *)((uint)param_3._3_1_ + (int)param_4);
    SwapTwoBytes();
    *(byte *)(uVar7 + param_1) =
         *(byte *)(uVar7 + param_1) ^
         *(byte *)((uint)(byte)(*(char *)((uint)bVar5 + (int)param_4) + *extraout_ECX_03) +
                  (int)param_4);
  }
  return;
}


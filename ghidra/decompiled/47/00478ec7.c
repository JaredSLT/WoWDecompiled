
undefined4 __fastcall
CharComponent_Step(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5,
            char *param_6,int param_7,int param_8)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int unaff_ESI;
  int unaff_EDI;
  char *pcVar9;
  undefined2 in_CS;
  
  puVar1 = (uint *)(unaff_ESI + -0x7222ffb9);
  *puVar1 = *puVar1 >> 7 | *puVar1 << 0x19;
  cVar4 = (char)param_8;
  if (SBORROW4(unaff_EDI + 0x1900478e,0x4100478e)) {
    *(char *)(param_7 + -0x5effb872) = *(char *)(param_7 + -0x5effb872) + (byte)param_6;
    pcVar6 = (char *)CONCAT31((int3)((uint)param_7 >> 8),0x8e);
    pcVar9 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)param_2 >> 8)
                              ) + 2);
    pcVar6[-0x3effb872] = pcVar6[-0x3effb872] + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *param_6 = *param_6 + cVar4;
    pcVar6 = (char *)(param_8 + *(int *)(param_8 + 0x9080706));
    *pcVar6 = *pcVar6 + (char)pcVar6;
    bVar2 = *param_5;
    param_8 = CONCAT22(param_8._2_2_,in_CS);
    pcVar7 = (char *)((uint)pcVar6 | 10);
    DAT_0b0b0a04 = DAT_0b0b0a04 + (bVar2 | 0x8e);
    *pcVar7 = *pcVar7 + (byte)pcVar7;
    bVar3 = pcVar7[-0x741374ab];
    param_5[-0x78f0e708] = param_5[-0x78f0e708] | (byte)pcVar7;
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar7;
    *pcVar9 = *pcVar9 + (bVar2 | 0x8e);
    uVar5 = in(CONCAT11(0x80,(byte)param_6 | bVar3));
    *(int *)pcVar9 = param_8;
                    /* WARNING: Could not recover jumptable at 0x00478f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (**(code **)(CharComponent_DispatchInvTypeLoad + CONCAT31((int3)((uint)pcVar6 >> 8),uVar5) * 4 + 2))();
    return uVar8;
  }
  *(int *)(param_3 + -0x3e) = (int)(param_5 + *(int *)(param_3 + -0x3e));
  if (*(undefined4 **)(param_7 + 0x4cc) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_7 + 0x4cc);
  }
  return 0;
}


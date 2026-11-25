
void __thiscall BitOut_PackBytesEnd100(uint *param_1,int param_2,byte *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar3 = param_3;
  Huffman_BuildTree_DAT_0080eef0_102(param_5);
  *param_1 = (uint)((char)param_5 == '\0');
  iVar7 = *(int *)(param_2 + 0x10);
  uVar5 = iVar7 + 8;
  *(uint *)(param_2 + 0x10) = uVar5;
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | (param_5 & 0xff) << ((byte)iVar7 & 0x1f);
  while (7 < uVar5) {
    if (*(int *)(param_2 + 4) != 0) {
      **(undefined1 **)(param_2 + 8) = *(undefined1 *)(param_2 + 0xc);
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    }
    uVar5 = *(int *)(param_2 + 0x10) - 8;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) >> 8;
    *(uint *)(param_2 + 0x10) = uVar5;
  }
  if (param_4 != 0) {
    param_3 = (byte *)param_4;
    do {
      uVar4 = (uint)*pbVar3;
      uVar5 = param_1[uVar4 + 0xc1b];
      pbVar3 = pbVar3 + 1;
      uVar6 = 0;
      if (uVar5 == 0) {
        uVar5 = *(uint *)(param_1[0xd1c] + 0x10);
        iVar7 = 0;
        if (uVar5 != 0) {
          iVar7 = 0;
          uVar8 = param_1[0xd1c];
          do {
            uVar9 = uVar5;
            uVar6 = uVar6 * 2 | (uint)(*(uint *)(uVar9 + 0x14) != uVar8);
            iVar7 = iVar7 + 1;
            uVar5 = *(uint *)(uVar9 + 0x10);
            uVar8 = uVar9;
          } while (*(uint *)(uVar9 + 0x10) != 0);
        }
        iVar1 = *(int *)(param_2 + 0x10);
        uVar5 = iVar7 + iVar1;
        *(uint *)(param_2 + 0x10) = uVar5;
        *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar6 << ((byte)iVar1 & 0x1f);
        while (7 < uVar5) {
          if (*(int *)(param_2 + 4) != 0) {
            **(undefined1 **)(param_2 + 8) = *(undefined1 *)(param_2 + 0xc);
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
          }
          uVar5 = *(int *)(param_2 + 0x10) - 8;
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) >> 8;
          *(uint *)(param_2 + 0x10) = uVar5;
        }
        uVar5 = *(int *)(param_2 + 0x10) + 8;
        *(uint *)(param_2 + 0xc) =
             *(uint *)(param_2 + 0xc) | uVar4 << ((byte)*(int *)(param_2 + 0x10) & 0x1f);
        *(uint *)(param_2 + 0x10) = uVar5;
        while (7 < uVar5) {
          if (*(int *)(param_2 + 4) != 0) {
            **(undefined1 **)(param_2 + 8) = *(undefined1 *)(param_2 + 0xc);
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
          }
          uVar5 = *(int *)(param_2 + 0x10) - 8;
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) >> 8;
          *(uint *)(param_2 + 0x10) = uVar5;
        }
        Huffman_InsertPair_BubbleFreq_Off3060(uVar4);
        if (*param_1 == 0) {
          for (uVar5 = param_1[uVar4 + 0xc1b]; uVar5 != 0; uVar5 = *(uint *)(uVar5 + 0x10)) {
            uVar6 = *(int *)(uVar5 + 0xc) + 1;
            *(uint *)(uVar5 + 0xc) = uVar6;
            param_5 = uVar5;
            do {
              uVar8 = param_5;
              param_5 = *(uint *)(uVar8 + 4);
              if (((param_5 & 1) != 0) || (param_5 == 0)) {
                param_5 = 0;
                break;
              }
            } while (*(uint *)(param_5 + 0xc) < uVar6);
            if (uVar8 != uVar5) {
              RelinkNode_ClearBothLinks_Insert_Mode1(uVar8,2,uVar5);
              RelinkNode_ClearBothLinks_Insert_Mode1(uVar5,2,param_5);
              uVar6 = *(uint *)(*(int *)(uVar8 + 0x10) + 0x14);
              if (*(uint *)(*(int *)(uVar5 + 0x10) + 0x14) == uVar5) {
                *(uint *)(*(int *)(uVar5 + 0x10) + 0x14) = uVar8;
              }
              if (uVar6 == uVar8) {
                *(uint *)(*(int *)(uVar8 + 0x10) + 0x14) = uVar5;
              }
              uVar2 = *(undefined4 *)(uVar5 + 0x10);
              *(undefined4 *)(uVar5 + 0x10) = *(undefined4 *)(uVar8 + 0x10);
              *(undefined4 *)(uVar8 + 0x10) = uVar2;
              param_1[1] = param_1[1] + 1;
            }
          }
          goto LAB_00660385;
        }
LAB_00660391:
        for (uVar5 = param_1[uVar4 + 0xc1b]; uVar5 != 0; uVar5 = *(uint *)(uVar5 + 0x10)) {
          uVar6 = *(int *)(uVar5 + 0xc) + 1;
          *(uint *)(uVar5 + 0xc) = uVar6;
          param_5 = uVar5;
          do {
            uVar4 = param_5;
            param_5 = *(uint *)(uVar4 + 4);
            if (((param_5 & 1) != 0) || (param_5 == 0)) {
              param_5 = 0;
              break;
            }
          } while (*(uint *)(param_5 + 0xc) < uVar6);
          if (uVar4 != uVar5) {
            RelinkNode_ClearBothLinks_Insert_Mode1(uVar4,2,uVar5);
            RelinkNode_ClearBothLinks_Insert_Mode1(uVar5,2,param_5);
            uVar6 = *(uint *)(*(int *)(uVar4 + 0x10) + 0x14);
            if (*(uint *)(*(int *)(uVar5 + 0x10) + 0x14) == uVar5) {
              *(uint *)(*(int *)(uVar5 + 0x10) + 0x14) = uVar4;
            }
            if (uVar6 == uVar4) {
              *(uint *)(*(int *)(uVar4 + 0x10) + 0x14) = uVar5;
            }
            uVar2 = *(undefined4 *)(uVar5 + 0x10);
            *(undefined4 *)(uVar5 + 0x10) = *(undefined4 *)(uVar4 + 0x10);
            *(undefined4 *)(uVar4 + 0x10) = uVar2;
            param_1[1] = param_1[1] + 1;
          }
        }
      }
      else {
        uVar9 = 0;
        for (uVar8 = *(uint *)(uVar5 + 0x10); uVar8 != 0; uVar8 = *(uint *)(uVar8 + 0x10)) {
          uVar9 = (uint)(*(uint *)(uVar8 + 0x14) != uVar5) | uVar9 * 2;
          uVar6 = uVar6 + 1;
          uVar5 = uVar8;
        }
        BitOut_PushBitsFlush8(uVar9,uVar6);
LAB_00660385:
        if (*param_1 != 0) goto LAB_00660391;
      }
      param_3 = (byte *)((int)param_3 + -1);
    } while (param_3 != (byte *)0x0);
  }
  SComp_Step(param_2,0x100);
  BitOut_FlushWhileBits();
  SpanRemain_EndMinusBegin();
  return;
}


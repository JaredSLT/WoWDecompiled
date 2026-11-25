
void __thiscall
GrowArray_GxVertexDecl_Stride78(int *param_1,char param_2,byte *param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,uint *param_7,uint *param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint in_EAX;
  undefined3 uVar8;
  uint uVar6;
  uint uVar7;
  byte *pbVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint unaff_EBX;
  uint *puVar15;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar16;
  byte *unaff_EDI;
  undefined4 *puVar17;
  undefined2 in_SS;
  bool bVar18;
  bool bVar19;
  char unaff_retaddr;
  uint uStack_4;
  
  bVar4 = (byte)((uint)param_1 >> 8);
  *unaff_EDI = *unaff_EDI ^ bVar4;
  cVar3 = (char)(in_EAX >> 8);
  unaff_EDI[unaff_EBP + 0x5a] = unaff_EDI[unaff_EBP + 0x5a] + cVar3;
  *(char *)(in_EAX + unaff_ESI) = *(char *)(in_EAX + unaff_ESI) + unaff_retaddr;
  pcVar1 = (char *)(in_EAX + 0x5a + unaff_ESI);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  unaff_EDI[0x30] = unaff_EDI[0x30] + param_2;
  *(char *)(in_EAX + 0xda005a30) = *(char *)(in_EAX + 0xda005a30) + bVar4;
  bVar5 = (byte)unaff_EBX;
  *param_3 = *param_3 ^ bVar5;
  out((short)param_3,(char)in_EAX);
  *param_3 = *param_3 ^ bVar5;
  *param_3 = *param_3 ^ bVar5;
  pcVar1 = (char *)(unaff_ESI + *param_1);
  *pcVar1 = *pcVar1 + bVar4;
  *param_4 = *param_4 ^ unaff_EBX;
  *(char *)(unaff_EBX + 0x31) = *(char *)(unaff_EBX + 0x31) + bVar5;
  pcVar1[0x31] = pcVar1[0x31] + (char)(unaff_EBX >> 8);
  *param_7 = *param_7 ^ unaff_EBX;
  LOCK();
  *param_7 = *param_7 ^ unaff_EBX;
  UNLOCK();
  uVar8 = (undefined3)(in_EAX >> 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_8 >> 8);
  uVar2 = *param_8;
  pbVar9 = (byte *)(CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11(bVar4 + (char)param_1,(char)param_1)) + -1);
  uVar7 = *param_8;
  out(*pcVar1,(short)param_8);
  uVar6 = *param_8;
  *param_8 = *param_8 ^ 0x5a;
  *(char *)(unaff_EBP + -0x67ffa5ce) =
       *(char *)(unaff_EBP + -0x67ffa5ce) + (char)((uint)pbVar9 >> 8);
  uVar13 = *param_8;
  param_5._0_2_ = (undefined2)((uint6)*(undefined6 *)param_8 >> 0x20);
  bVar4 = *(byte *)CONCAT22((short)((uint)param_9 >> 0x10),
                            CONCAT11((char)((uint)param_9 >> 8) + (char)param_9,(char)param_9));
  out(0x32,in_EAX | 0x32);
  *(char *)(unaff_EBP + 0x33) = *(char *)(unaff_EBP + 0x33) + cVar3;
  puVar10 = (uint *)CONCAT31((int3)((uint)param_11 >> 8),
                             (char)param_11 + (char)((uint)param_11 >> 8));
  puVar15 = (uint *)(CONCAT31((int3)(unaff_EBX >> 8),
                              bVar5 ^ (byte)uVar2 ^ (byte)uVar7 ^ (byte)uVar6 ^ (byte)uVar13 ^ bVar4
                             ) ^ *puVar10);
  param_11 = CONCAT22(param_11._2_2_,in_SS);
  cVar3 = (char)(in_EAX | 0x32);
  *(char *)puVar10 = (char)*puVar10 + (char)((uint)puVar15 >> 8);
  pcVar1 = (char *)CONCAT31(uVar8,cVar3);
  pcVar1[0x34] = pcVar1[0x34] + (char)puVar15;
  *pcVar1 = *pcVar1 + cVar3;
  *(char **)pbVar9 = pcVar1 + *(int *)pbVar9;
  *(char **)pbVar9 = pcVar1 + *(int *)pbVar9;
  uVar2 = *puVar15;
  *pbVar9 = *pbVar9 | (byte)pbVar9;
  puVar10 = (uint *)CONCAT31((int3)((uint)pbVar9 >> 8),(byte)pbVar9 | (byte)*puVar15);
  uVar6 = CONCAT31(uVar8,cVar3 + (byte)uVar2 + '\x05') | 0x11100f0f;
  uVar13 = CONCAT31((int3)((uint)param_11 >> 8),(byte)in_SS + (byte)*puVar15);
  uVar2 = (uint)CARRY1((byte)in_SS,(byte)*puVar15);
  uVar7 = uVar13 + *puVar15;
  uVar12 = uVar7 + uVar2;
  uVar2 = (uint)(CARRY4(uVar13,*puVar15) || CARRY4(uVar7,uVar2));
  uVar7 = uVar12 + *puVar15;
  uVar13 = uVar7 + uVar2;
  uVar2 = (uint)(CARRY4(uVar12,*puVar15) || CARRY4(uVar7,uVar2));
  uVar7 = uVar13 + *puVar15;
  uVar12 = uVar7 + uVar2;
  bVar18 = CARRY4(uVar12,*(uint *)(&stack0x0000002c + uVar12)) ||
           CARRY4(uVar12 + *(uint *)(&stack0x0000002c + uVar12),
                  (uint)(CARRY4(uVar13,*puVar15) || CARRY4(uVar7,uVar2)));
  bVar5 = (byte)uVar6;
  bVar4 = bVar5 + 0x14;
  bVar19 = 0xeb < bVar5 || CARRY1(bVar4,bVar18);
  bVar4 = bVar4 + bVar18;
  bVar5 = bVar4 + 0x14;
  bVar18 = 0xeb < bVar4 || CARRY1(bVar5,bVar19);
  bVar5 = bVar5 + bVar19;
  bVar4 = bVar5 + 0x14;
  uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar4 + bVar18);
  uVar2 = (uint)(0xeb < bVar5 || CARRY1(bVar4,bVar18));
  uVar7 = uVar6 + 0x15151515;
  uVar13 = uVar7 + uVar2;
  uStack_4 = CONCAT22(uStack_4._2_2_,(undefined2)param_5);
  *(char *)puVar10 =
       ((char)*puVar10 - (char)puVar15) -
       (0xe9e9eaea < uVar13 ||
       CARRY4(uVar13 + 0x16161515,(uint)(0xeaeaeaea < uVar6 || CARRY4(uVar7,uVar2))));
  uVar2 = puVar10[2];
  *puVar10 = uStack_4;
  uVar7 = SMem3_ReallocCopyZeroTail(uVar2,uStack_4 * 0x78,s___AUGxVertexDecl_CGxDeviceD3d___0085b0e0,0xfffffffe,
                       0x10);
  puVar10[2] = uVar7;
  if (uVar7 == 0) {
    uVar7 = SMem3_AllocThenZeroIfFlag8(uStack_4 * 0x78,s___AUGxVertexDecl_CGxDeviceD3d___0085b0e0,0xfffffffe,0);
    puVar10[2] = uVar7;
    if (uVar2 != 0) {
      uVar7 = puVar10[1];
      if (uStack_4 < puVar10[1]) {
        uVar7 = uStack_4;
      }
      if (uVar7 != 0) {
        iVar14 = 0;
        uStack_4 = uVar7;
        do {
          if ((undefined4 *)(puVar10[2] + iVar14) != (undefined4 *)0x0) {
            puVar16 = (undefined4 *)(iVar14 + uVar2);
            puVar17 = (undefined4 *)(puVar10[2] + iVar14);
            for (iVar11 = 0x1e; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar17 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar17 = puVar17 + 1;
            }
          }
          iVar14 = iVar14 + 0x78;
          uStack_4 = uStack_4 - 1;
        } while (uStack_4 != 0);
      }
      SMem3_FreeLockedAlways1(uVar2,s___AUGxVertexDecl_CGxDeviceD3d___0085b0e0,0xfffffffe,0);
    }
  }
  return;
}


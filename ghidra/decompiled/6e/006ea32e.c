
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Spell_Step_2(uint *param_1,int *param_2,uint *param_3,int param_4,uint *param_5)

{
  char cVar1;
  char cVar5;
  int *in_EAX;
  undefined3 uVar6;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar7;
  uint *puVar8;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  uint uVar9;
  
  DAT_a2bc006e = 0;
  uVar7 = SUB42(param_2,0);
  out(*unaff_ESI,uVar7);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  *param_1 = (uint)(&stack0x00000000 + *param_1);
  cVar1 = (char)in_EAX;
  out(unaff_ESI[1],uVar7);
  DAT_a2d4006e = cVar1;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  out(unaff_ESI[2],uVar7);
  cRama289006e = cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  *param_2 = (int)(*param_2 + (int)in_EAX);
  *param_1 = (uint)(*param_1 + (int)in_EAX);
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_1;
  *param_2 = *param_2 + CONCAT31(uVar6,cVar1);
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2;
  iVar2 = CONCAT31(uVar6,cVar1);
  *param_2 = *param_2 + iVar2;
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 + iVar2;
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 + iVar2;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar6,cVar1);
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_1
  ;
  uVar3 = CONCAT31(uVar6,cVar1);
  *param_1 = *param_1 + uVar3;
  *param_2 = *param_2 + uVar3;
  uVar9 = *param_1;
  *param_1 = *param_1 + uVar3;
  cVar5 = (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EBX + -0x5d76ff92) =
       (*(char *)(unaff_EBX + -0x5d76ff92) - cVar5) - CARRY4(uVar9,uVar3);
  out(unaff_ESI[3],uVar7);
  *(char *)param_1 = (char)*param_1 + cVar5;
  _DAT_0200006e = uVar3;
  *param_1 = *param_1 + uVar3;
  *param_2 = *param_2 + uVar3;
  *param_1 = *param_1 + uVar3;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_1;
  *param_2 = *param_2 + CONCAT31(uVar6,cVar1);
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2;
  iVar2 = CONCAT31(uVar6,cVar1);
  *param_2 = *param_2 + iVar2;
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 + iVar2;
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 + iVar2;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar6,cVar1);
  iVar2 = CONCAT31(uVar6,cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                         (char)*param_1);
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 + iVar2;
  *param_1 = *param_1 + iVar2;
  puVar4 = param_3;
  if (param_3 == (uint *)0x0) {
    puVar4 = param_1 + 1;
  }
  uVar9 = *puVar4;
  if (uVar9 != 0) {
    uVar3 = puVar4[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      puVar8 = (uint *)((int)puVar4 + (uVar3 - *(int *)(uVar9 + 4)));
    }
    else {
      puVar8 = (uint *)(uVar3 & 0xfffffffe);
    }
    *puVar8 = uVar9;
    *(uint *)(*puVar4 + 4) = puVar4[1];
    *puVar4 = 0;
    puVar4[1] = 0;
  }
  if (param_5 == (uint *)0x0) {
    param_5 = param_1 + 1;
  }
  if (param_4 != 1) {
    uVar9 = *param_5;
    *puVar4 = uVar9;
    puVar4[1] = *(uint *)(uVar9 + 4);
    *(uint **)(uVar9 + 4) = param_3;
    *param_5 = (uint)puVar4;
    return;
  }
  *puVar4 = (uint)param_5;
  puVar4[1] = param_5[1];
  uVar9 = *param_1;
  uVar3 = param_5[1];
  if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
    if ((int)uVar9 < 0) {
      uVar9 = (int)param_5 - *(int *)(*param_5 + 4);
    }
    *(uint **)(uVar3 + uVar9) = puVar4;
    param_5[1] = (uint)param_3;
    return;
  }
  *(uint **)(uVar3 & 0xfffffffe) = puVar4;
  param_5[1] = (uint)param_3;
  return;
}



void __fastcall ObjectAlloc_FreeLockedOrReleaseChunk(char *param_1,char *param_2)

{
  longlong lVar1;
  char cVar2;
  char *in_EAX;
  undefined3 uVar4;
  char *pcVar3;
  char cVar5;
  char cVar7;
  undefined4 *puVar6;
  bool in_SF;
  longlong lVar9;
  undefined2 uVar8;
  
  cVar5 = (char)param_1;
  if (in_SF) {
LAB_00467b11:
    uVar4 = (undefined3)((uint)in_EAX >> 8);
    cVar2 = (char)in_EAX + *param_2;
    in_EAX = (char *)CONCAT31(uVar4,cVar2 + *(char *)CONCAT31(uVar4,cVar2));
  }
  else {
    cVar2 = (char)in_EAX;
    *param_2 = *param_2 + cVar2;
    if (*param_2 < '\0') {
      *param_2 = *param_2 + cVar5;
      if (-1 < *param_2) goto LAB_00467b19;
      *in_EAX = *in_EAX + cVar2;
      uVar4 = (undefined3)((uint)in_EAX >> 8);
      cVar2 = cVar2 + *param_1 + *param_2;
      cVar2 = cVar2 + *(char *)CONCAT31(uVar4,cVar2) + *param_1 + *param_2 + *param_2 + *param_2 +
              *param_2 + *param_2 + *param_2 + *param_2;
      in_EAX = (char *)CONCAT31(uVar4,cVar2 + *(char *)CONCAT31(uVar4,cVar2) + *param_2 + *param_2 +
                                      *param_2 + *param_1 + *param_2 + *param_2 + *param_2 +
                                      *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                      *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                      *param_2);
      goto LAB_00467b11;
    }
  }
  in_EAX = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + *param_2 + *param_2);
LAB_00467b19:
  cVar2 = (char)in_EAX + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2
          + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
          *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
          *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_1;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  puVar6 = (undefined4 *)0x0;
  if (param_1 != (char *)0x0) {
    uVar8 = (undefined2)((uint)param_1 >> 0x10);
    cVar7 = (char)((uint)param_1 >> 8) * '\x02';
    puVar6 = (undefined4 *)CONCAT22(uVar8,CONCAT11(cVar7,cVar5));
    if ((cVar7 < '\0') &&
       (cVar7 = cVar7 + (char)((uint)param_2 >> 8),
       puVar6 = (undefined4 *)CONCAT22(uVar8,CONCAT11(cVar7,cVar5)), cVar7 < '\0')) {
      *pcVar3 = *pcVar3 + cVar2;
    }
  }
  lVar1 = *(longlong *)puVar6[2];
  lVar9 = TheActivePlayerGetter();
  switch(*(undefined4 *)(puVar6[2] + 8)) {
  case 1:
  case 7:
  case 0x19:
  case 0x41:
    (**(code **)*puVar6)(0);
    break;
  case 3:
  case 9:
  case 0x21:
  case 0x81:
    (**(code **)*puVar6)(0);
  }
  if (lVar9 == lVar1) {
    SMem3_FreeLockedAlways1(puVar6,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
    return;
  }
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}


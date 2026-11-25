
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall switchD_004e5795::switchdataD_004e57c4(int *param_1,char param_2)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  undefined8 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  
  *(char *)(unaff_EBX + 0x4e57) = *(char *)(unaff_EBX + 0x4e57) + (char)((uint)unaff_EBX >> 8);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  cVar1 = (char)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(in_EAX + *param_1);
  in_EAX[-0x6f6f6f70] = in_EAX[-0x6f6f6f70] + param_2;
  if ((-1 < (int)param_1) && (param_1 < (int *)0x78)) {
    iVar2 = ActionBar_SpellFromSlotTag();
    if ((-1 < iVar2) &&
       (((iVar2 <= DAT_00c0d78c && (*(int *)(DAT_00c0d788 + iVar2 * 4) != 0)) && (iStack_10 == 0))))
    {
      uVar7 = 0;
      pfVar6 = &fStack_18;
      pfVar5 = &fStack_14;
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90,pfVar5,pfVar6,0,unaff_ESI + -1);
      TheTypedLookup(uVar3,uVar4);
      Spell_C_GetMinMaxRange(pfVar5,pfVar6,uVar7);
      if ((_DAT_008029d4 <= ABS(fStack_14)) || (_DAT_008029d4 <= ABS(fStack_18))) {
        return 1;
      }
    }
  }
  return 0;
}


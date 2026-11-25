
void __fastcall Pcre_Step(byte param_1,int *param_2)

{
  byte *pbVar1;
  uint in_EAX;
  byte *pbVar2;
  byte *unaff_EBX;
  byte *unaff_ESI;
  
  pbVar2 = (byte *)(CONCAT31((int3)(in_EAX >> 8),unaff_EBX[in_EAX & 0xff]) | 0x5710072);
  *unaff_ESI = *unaff_ESI & (byte)pbVar2;
  pbVar1 = (byte *)((int)param_2 + (int)unaff_ESI * 2);
  *pbVar1 = *pbVar1 | (byte)pbVar2;
  *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + (char)((uint)unaff_EBX >> 8);
  *pbVar2 = *pbVar2 + param_1;
  *pbVar2 = *pbVar2 | param_1;
  *param_2 = (int)(pbVar2 + *param_2);
  pbVar2 = pbVar2 + *(int *)unaff_EBX;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 + param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *unaff_EBX = *unaff_EBX | (byte)pbVar2;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  pbVar2[0x8080008] = pbVar2[0x8080008] | (byte)pbVar2;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  *pbVar2 = *pbVar2 | param_1;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


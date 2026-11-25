
undefined4 * __fastcall RainDropPacket_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0x1800;
  puVar3 = param_1 + 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x1800;
  puVar1 = param_1 + 8;
  do {
    *puVar3 = 0;
    puVar1[-4] = 0;
    puVar1[-3] = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar3 = puVar3 + 9;
    puVar1 = puVar1 + 9;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0xd807] = 0;
  param_1[0xd808] = 0;
  param_1[0xd809] = 0;
  uVar2 = thunk_CGxDevice_CreatePool(0xa2000,2,s_WeatherPacket_vtx_008684f4);
  param_1[0xd80a] = uVar2;
  uVar2 = thunk_CGxDevice_CreateBuf(0x4800,0);
  param_1[0xd80b] = uVar2;
  return param_1;
}


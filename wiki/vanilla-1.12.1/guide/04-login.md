# Login

The measurement pages are [Network](../network.md) and [Protocol](../protocol.md). This chapter is the order a server sees. It does not say how to build a signature, a CRC, or a Warden reply.

Login is TCP to the host in realmlist.wtf, port 3724 when the file gives none. The world connection is TCP 8085 unless the realm list says otherwise. Login protocol version is 3. The client speaks a challenge and a proof, then asks for the realm list. A server that sets the two-factor byte to 0 skips the PIN screen. The PIN mix itself is recorded as the check the client runs. This guide does not repeat the arithmetic.

GlueXML.toc and FrameXML.toc each require a sibling .sig of 0x114 bytes. FrameXML_SigFileStatus at 0x006f10f0 returns 0 when the file is missing, 1 when the size is bad or SSignature_Matches at 0x0066cf10 fails, 2 on a sixteen-byte mismatch, and 3 on a match. The same match function is what an MPQ signature check calls. The archive byte range that is hashed was not read. The 256 bytes at 0x007ffbb0 are not printed. A replacement that is not trying to pass those checks ignores the signature gate, which is the step in [Build from this](11-build-from-this.md).

After the realm list, the client connects to the chosen world and sends the auth session. Addon records on that packet are concatenated name, has-signature byte, crc, and extra crc. There is no count prefix. The blob is zlib. The CRC inputs are on the protocol page. This chapter does not give a way to compute a CRC the server will trust. A server may accept 20 zero bytes. That is a server policy, not the client's algorithm.

RealmConnection_MessageHandler at 0x005b3ea0 dispatches opcode 0x01ee to SMSG_AUTH_RESPONSE at 0x005b41b0 (170 bytes, result byte 0x0c) and opcode 0x003b to SMSG_CHAR_ENUM at 0x005b42a0 (740 bytes). The auth-response handler does not read SRP B, g, or N.

Character list, character create, and enter-world follow the enum. The world session then uses the 40-byte header cipher described on the protocol page: two 20-byte keys, send and receive. Packet bodies after the header are the opcode chapters, not a second cipher.

Maiev.mod is the Warden image. It was not opened. World opcode 0x02E6 is one span and the reply opcode is 0x02E7. No scan reply is specified. A server that never sends that traffic needs nothing extra from the client record.

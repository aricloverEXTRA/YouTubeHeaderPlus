#import <Foundation/Foundation.h>

@interface GPBExtensionDescriptor : NSObject<NSCopying>
- (Class)msgClass;
@end

NS_ASSUME_NONNULL_BEGIN

__attribute__((objc_subclassing_restricted))
@implementation GPBExtensionDescriptor : NSObject<NSCopying>

+ (instancetype)message;
+ (nullable instancetype)parseFromData:(NSData *)data error:(NSError **)errorPtr;
+ (nullable instancetype)parseFromData:(NSData *)data extensionRegistry:(nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
+ (nullable instancetype)parseFromCodedInputStream:(GPBCodedInputStream *)input extensionRegistry: (nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
- (nullable instancetype)initWithData:(NSData *)data error:(NSError **)errorPtr;
- (nullable instancetype)initWithData:(NSData *)data extensionRegistry:(nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
- (nullable instancetype)initWithCodedInputStream:(GPBCodedInputStream *)input extensionRegistry: (nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
- (instancetype)messageForFieldNumber:(NSUInteger)fieldNumber;
- (instancetype)messageForFieldNumber:(NSUInteger)fieldNumber messageClass:(Class)messageClass;
- (BOOL)mergeFromData:(NSData *)data extensionRegistry:(nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
- (void)mergeFrom:(GPBMessage *)other;
- (void)writeToCodedOutputStream:(GPBCodedOutputStream *)output;
- (void)writeToOutputStream:(NSOutputStream *)output;
- (void)writeDelimitedToCodedOutputStream:(GPBCodedOutputStream *)output;
- (void)writeDelimitedToOutputStream:(NSOutputStream *)output;
- (nullable NSData *)data;
- (NSData *)delimitedData;
- (size_t)serializedSize;
+ (GPBDescriptor *)descriptor;
- (GPBDescriptor *)descriptor;
- (NSArray *)extensionsCurrentlySet;
- (BOOL)hasExtension:(GPBExtensionDescriptor *)extension;
- (nullable id)getExtension:(GPBExtensionDescriptor *)extension;
- (void)setExtension:(GPBExtensionDescriptor *)extension value:(id)value;
- (void)addExtension:(GPBExtensionDescriptor *)extension value:(id)value;
- (void)setExtension:(GPBExtensionDescriptor *)extension index:(NSUInteger)index value:(id)value;
- (void)clearExtension:(GPBExtensionDescriptor *)extension;
- (void)clear;
- (void)clearUnknownFields;
- (BOOL)mergeUnknownFields:(GPBUnknownFields *)unknownFields extensionRegistry:(nullable id<GPBExtensionRegistry>)extensionRegistry error:(NSError **)errorPtr;
- (nullable id)firstSubmessage;
@property (nonatomic, readonly, strong, nullable) GPBUnknownFields *unknownFields;
+ (nullable instancetype)parseFromData:(NSData *)data;
@end

// Legacy compatibility: GPBUnknownFieldSet was renamed to GPBUnknownFields
typedef GPBUnknownFields GPBUnknownFieldSet;

NS_ASSUME_NONNULL_END